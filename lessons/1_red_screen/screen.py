#!/usr/bin/env python3
"""A 32 x 32 LED screen, shown in a web browser, that displays whatever
pixels another program prints.

    python3 screen.py ./my_program

The program prints frames to standard output (cout in C++). A frame is 3072
numbers from 0 to 255, separated by spaces or newlines: the red, green, and
blue of each pixel, going left to right along the top row, then the next row,
and so on. To animate, print one frame after another.

With --raw, a frame is instead 3072 bytes, with nothing between them.

Needs Python 3.8 or later and a web browser; there is nothing to install.
"""

import argparse
import base64
import json
import os
import shutil
import signal
import subprocess
import sys
import threading
import time
import webbrowser
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

SIZE = 32
FRAME_LENGTH = SIZE * SIZE * 3
DEFAULT_PORT = 8125

PAGE = """<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="utf-8">
<title>LED screen</title>
<style>
    html, body { height: 100%; margin: 0; }
    body {
        display: flex; flex-direction: column; align-items: center;
        justify-content: center; gap: 14px;
        background: #2a2a2a; color: #ccc; font-family: Helvetica, Arial, sans-serif;
    }
    #frame { padding: 3vmin; background: #050505; border-radius: 2vmin; }
    #screen { display: block; width: min(80vmin, 640px); height: min(80vmin, 640px); }
    #status { margin: 0; padding: 0 20px; min-height: 1.3em; text-align: center; }
</style>
</head>
<body>
<div id="frame"><canvas id="screen" width="640" height="640"></canvas></div>
<p id="status"></p>
<script>
"use strict";
const size = 32, led = 20, gap = 2;
const context = document.getElementById("screen").getContext("2d");
const status = document.getElementById("status");

// an LED that is off is dark grey, and a lit one is drawn on top of that
const unlit = 22;
const lit = (c) => Math.round(unlit + c * (255 - unlit) / 255);

const show = (pixels) => {
    context.fillStyle = "#000";
    context.fillRect(0, 0, size * led, size * led);
    for (let y = 0; y < size; y++) {
        for (let x = 0; x < size; x++) {
            const i = (y * size + x) * 3;
            context.fillStyle = `rgb(${lit(pixels[i])}, ${lit(pixels[i + 1])}, ${lit(pixels[i + 2])})`;
            context.fillRect(x * led + gap / 2, y * led + gap / 2, led - gap, led - gap);
        }
    }
};

// keep trying to connect, so this tab is used again the next time
// screen.py is run
const connect = () => {
    const events = new EventSource("/events");
    events.addEventListener("frame", (e) => show(Uint8Array.from(atob(e.data), (c) => c.charCodeAt(0))));
    events.addEventListener("status", (e) => { status.textContent = JSON.parse(e.data); });
    events.onerror = () => { events.close(); setTimeout(connect, 500); };
};
show(new Uint8Array(size * size * 3));
connect();
</script>
</body>
</html>
"""


class Screen:
    """What the screen is showing now, shared with the browser's connection."""

    def __init__(self):
        self.changed = threading.Condition()
        self.frame = bytes(FRAME_LENGTH)
        self.status = ""
        self.version = 0
        self.done = False
        self.viewers = 0
        self.connected = threading.Event()

    def update(self, frame=None, status=None, done=False):
        with self.changed:
            if frame is not None:
                self.frame = frame
            if status is not None:
                self.status = status
            self.done = done
            self.version += 1
            self.changed.notify_all()


class Server(ThreadingHTTPServer):
    daemon_threads = True
    # on Windows this would let two copies share one port
    allow_reuse_address = os.name != "nt"


def make_handler(screen):
    class Handler(BaseHTTPRequestHandler):
        def do_GET(self):
            if self.path == "/":
                self.reply("text/html; charset=utf-8")
                self.wfile.write(PAGE.encode())
            elif self.path == "/events":
                self.reply("text/event-stream")
                self.send_events()
            else:
                self.send_error(404)

        def reply(self, content_type):
            self.send_response(200)
            self.send_header("Content-Type", content_type)
            self.send_header("Cache-Control", "no-store")
            self.end_headers()

        def send_events(self):
            with screen.changed:
                screen.viewers += 1
            screen.connected.set()
            seen = -1
            try:
                while True:
                    with screen.changed:
                        screen.changed.wait_for(lambda: screen.version != seen)
                        seen = screen.version
                        frame, status, done = screen.frame, screen.status, screen.done
                    pixels = base64.b64encode(frame).decode()
                    self.wfile.write(
                        f"event: frame\ndata: {pixels}\n\n"
                        f"event: status\ndata: {json.dumps(status)}\n\n".encode())
                    self.wfile.flush()
                    if done:
                        return
            except OSError:
                pass  # the tab was closed
            finally:
                with screen.changed:
                    screen.viewers -= 1
                    screen.changed.notify_all()

        def log_message(self, *args):
            pass

    return Handler


class FrameError(Exception):
    """The program printed something that isn't a frame."""


def read_text_frames(stream):
    """Yield a frame for every 3072 numbers in the stream."""
    frame = bytearray()
    leftover = b""
    while True:
        data = stream.read1(65536)
        # the last word may be cut off, so keep it until the rest arrives
        words = (leftover + data).split()
        leftover = b""
        if data and words and not data[-1:].isspace():
            leftover = words.pop()
        for word in words:
            if not word.isdigit() or len(word) > 9 or int(word) > 255:
                y, x = divmod(len(frame) // 3, SIZE)
                color = ("red", "green", "blue")[len(frame) % 3]
                text = word[:30].decode(errors="replace")
                raise FrameError(
                    f'Expected a number from 0 to 255 for the {color} of the pixel at '
                    f'x = {x}, y = {y}, but got "{text}". '
                    "(Print debugging messages with cerr, not cout.)")
            frame.append(int(word))
            if len(frame) == FRAME_LENGTH:
                yield bytes(frame)
                frame.clear()
        if not data:
            break
    check_nothing_left(frame, "numbers")


def read_raw_frames(stream):
    """Yield a frame for every 3072 bytes in the stream."""
    while True:
        frame = stream.read(FRAME_LENGTH)
        if len(frame) < FRAME_LENGTH:
            break
        yield frame
    check_nothing_left(frame, "bytes")


def check_nothing_left(frame, what):
    if frame:
        raise FrameError(
            f"The output ended partway through a frame: the last one has only "
            f"{len(frame)} of its {FRAME_LENGTH} {what}.")


def start_program(command):
    """Start the program, finding it with or without ./ or .exe."""
    name = command[0]
    for path in (name, name + ".exe"):
        if os.path.isfile(path):
            name = os.path.abspath(path)
            break
    else:
        name = shutil.which(name)
        if name is None:
            sys.exit(f"Can't find the program {command[0]}. Have you compiled it?")
    try:
        return subprocess.Popen([name] + command[1:], stdout=subprocess.PIPE)
    except OSError as err:
        sys.exit(f"Can't run {command[0]}: {err}")


def describe_exit(code):
    if code == 0:
        return "The program finished."
    if code < 0:
        try:
            return f"The program crashed ({signal.Signals(-code).name})."
        except ValueError:
            pass
    return f"The program finished with exit code {code}."


def start_server(screen, port):
    handler = make_handler(screen)
    try:
        server = Server(("127.0.0.1", port), handler)
    except OSError:  # the port is taken, so use any free one
        server = Server(("127.0.0.1", 0), handler)
    threading.Thread(target=server.serve_forever, daemon=True).start()
    return f"http://127.0.0.1:{server.server_address[1]}/"


def wait_for_browser(screen, url, open_browser):
    print(f"The screen is at {url}  (press Ctrl-C to stop)", file=sys.stderr)
    # a tab left open from last time connects by itself in a moment
    if open_browser and not screen.connected.wait(1.5):
        webbrowser.open(url)
    while not screen.connected.wait(0.2):
        pass


def show_frames(screen, frames, fps):
    """Show each frame for at least 1/fps seconds; return how many there were."""
    count = 0
    for frame in frames:
        screen.update(frame=frame)
        count += 1
        time.sleep(1 / fps)
    return count


def main():
    parser = argparse.ArgumentParser(
        description="Show the pixels a program prints on a 32 x 32 LED screen.")
    parser.add_argument("--raw", action="store_true",
                        help="frames are 3072 bytes instead of 3072 numbers")
    parser.add_argument("--fps", type=float, default=30,
                        help="most frames to show per second (default: 30)")
    parser.add_argument("--port", type=int, default=DEFAULT_PORT,
                        help=f"port for the web page (default: {DEFAULT_PORT})")
    parser.add_argument("--no-browser", action="store_true",
                        help="don't open a browser; open the address yourself")
    parser.add_argument("command", nargs=argparse.REMAINDER, metavar="program",
                        help="the program to run, and its arguments; "
                             "leave it out to read frames from standard input")
    args = parser.parse_args()
    if args.fps <= 0:
        parser.error("--fps must be more than 0")
    if not args.command and sys.stdin.isatty():
        parser.error("which program should I run? e.g. python3 screen.py ./my_program")

    screen = Screen()
    program = None
    failed = False
    try:
        wait_for_browser(screen, start_server(screen, args.port), not args.no_browser)
        if args.command:
            program = start_program(args.command)
        stream = program.stdout if program else sys.stdin.buffer
        read_frames = read_raw_frames if args.raw else read_text_frames
        problem = None
        try:
            count = show_frames(screen, read_frames(stream), args.fps)
            if count == 0:
                problem = "The program didn't print any frames."
        except FrameError as err:
            problem = str(err)
            if program and "ended partway" not in problem:
                program.kill()  # it's still running, but its output is no use
                program.wait()
                program = None
        messages = [describe_exit(program.wait())] if program else []
        if problem:
            messages.append(problem)
            failed = True
        message = " ".join(messages) or "Finished."
        print(message, file=sys.stderr)
        screen.update(status=message, done=True)
        with screen.changed:  # let the browser get the last frame
            screen.changed.wait_for(lambda: screen.viewers == 0, timeout=2)
    except KeyboardInterrupt:
        print("\nStopped.", file=sys.stderr)
    finally:
        if program and program.poll() is None:
            program.kill()
    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
