# LED screen

A 32 x 32 LED screen, shown in your web browser, that you control by printing
numbers from a C++ program.

You need a C++ compiler, Python 3.8 or later, and a web browser. There is
nothing else to install.

## Try it

In a terminal, in this folder:

    g++ examples/bouncing_ball.cpp -o bouncing_ball.out
    python3 screen.py ./bouncing_ball.out

The screen opens in your browser. If it doesn't, open the address printed in
the terminal. Press Ctrl-C in the terminal to stop. (On Windows, outside of
WSL, you may need to type `python` or `py` instead of `python3`.)

Leave the browser tab open, and it will be used again the next time.

## How it works

`screen.py` runs your program and reads what it prints with `cout`. A picture,
called a **frame**, is 3072 numbers from 0 to 255: the red, green, and blue of
each of the 32 x 32 pixels. The first pixel is the top left one. They go left
to right along the top row, then along the next row, and so on.

Put spaces or newlines between the numbers. It doesn't matter which.

| Color  | Red, green, blue |
|--------|------------------|
| off    | `0 0 0`          |
| red    | `255 0 0`        |
| green  | `0 255 0`        |
| blue   | `0 0 255`        |
| yellow | `255 255 0`      |
| white  | `255 255 255`    |

To make an animation, print one frame after another. The screen shows at most
30 frames a second, so you don't need to add pauses. Use `--fps` to change the
speed:

    python3 screen.py --fps 5 ./bouncing_ball.out

## Examples

- `one_pixel.cpp`: lights one pixel
- `flag.cpp`: stores a picture in an array, then prints it
- `bouncing_ball.cpp`: an animation

## If something goes wrong

- **Print debugging messages with `cerr`, not `cout`.** They appear in the
  terminal. The screen expects everything from `cout` to be a pixel.
- **The picture is slanted or the colors are wrong:** you're probably printing
  too many or too few numbers in each row.
- **The picture is late:** if your program pauses or waits for input, do
  `cout << flush;` after each frame, so it's sent right away.

## Raw bytes

With `--raw`, a frame is 3072 bytes instead of 3072 numbers, with nothing
between them:

    python3 screen.py --raw ./my_program

If the pixels are in an array `unsigned char pixels[32][32][3]`, this prints
a whole frame:

    cout.write(reinterpret_cast<const char*>(pixels), sizeof(pixels));

On Windows (but not in WSL), first do this once at the start of `main`, or
Windows will change some of the bytes. It needs `<io.h>`, `<fcntl.h>`, and
`<cstdio>`:

    _setmode(_fileno(stdout), _O_BINARY);
