# LED screen

A 32 x 32 LED screen, shown in your web browser, that you control by printing
numbers from a C++ program.

You need a C++ compiler, `make`, Python 3.8 or later, and a web browser. There
is nothing else to install.

## Try it

In a terminal, in this folder:

    cd examples
    make bouncing_ball
    python3 ../screen.py ./bouncing_ball

`make` compiles `bouncing_ball.cpp` using the course makefile, which is in the
`examples` folder. The `../` is there because `screen.py` is one folder up.

The screen opens in your browser. If it doesn't, open the address printed in
the terminal. Press Ctrl-C in the terminal to stop. (On Windows, outside of
WSL, you may need to type `python` or `py` instead of `python3`.)

Leave the browser tab open, and it will be used again the next time.

## Your own programs

Put `screen.py`, the `makefile`, and your `.cpp` file in the same folder. If
your file is `my_program.cpp`, then:

    make my_program
    python3 screen.py ./my_program

Run `make` again each time you change your program.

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

    python3 screen.py --fps 5 ./my_program

## Examples

These are in the `examples` folder. Here is what you should see in your browser
when you run them.

`one_pixel.cpp` lights one pixel:

<img src="images/one_pixel.png" width="400" alt="The LED screen with a single red pixel lit">

`flag.cpp` stores a picture in an array, then prints it:

<img src="images/flag.png" width="400" alt="The LED screen showing the flag of France">

`row_order.cpp` stores a picture in a 1-dimensional array, in the same order
the screen wants the numbers, then prints it with one loop:

<img src="images/row_order.png" width="400" alt="The LED screen showing a blend of colors, with more red to the right and more green to the bottom">

`bouncing_ball.cpp` is an animation. The ball keeps moving until you press
Ctrl-C:

<img src="images/bouncing_ball.gif" width="400" alt="An orange square ball bouncing around the LED screen on a dark blue background">

## Lessons

The [lessons](lessons/README.md) folder has practice questions, starting with
very simple ones, with pictures of what each one should look like:

1. [A red screen, five ways](lessons/1_red_screen/README.md)
2. [Pictures](lessons/2_pictures/README.md)

Each question has a starter file for you to write your answer in. They build on
each other, so do them in order. To run the first one:

    cd lessons/1_red_screen
    make red_1_no_array
    python3 ../../screen.py ./red_1_no_array

The solutions are in the files ending in `_sol.cpp`. It's okay to look at them!
Try each question yourself first, then use the solution as a hint if you're
stuck, or to check your work when you're done. There is often more than one good
answer, so yours may be different.

## If something goes wrong

- **`make` says "No rule to make target":** check the spelling, and that
  you're in the folder with your `.cpp` file.
- **`make` says "Nothing to be done":** leave off the `.cpp`. It's
  `make my_program`, not `make my_program.cpp`.
- **The program stops with an "AddressSanitizer" message:** it used memory it
  shouldn't have, often by going outside of an array. Check that x and y are
  always from 0 to 31. The message is long, but near the top it says which
  function the mistake is in.
- **Print debugging messages with `cerr`, not `cout`.** They appear in the
  terminal. The screen expects everything from `cout` to be a pixel.
- **Pixels are missing, or show up on the opposite side:** check for an x or y
  outside of 0 to 31. These mistakes don't always stop the program. For
  example, x = 32 is usually drawn at the left edge, one row down.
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
