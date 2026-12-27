/*
problem_10_sol.cpp

Question 10
-----------

Make an animation of a white dot, 1 pixel in size, that moves across the screen
from left to right along row 16. The program ends when the dot gets to the
right edge.

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hints:

- An animation is just one picture after another. Each picture is called a
  frame. Here there are 32 frames, one for each x from 0 to 31.
- For each frame: turn off all the pixels, set the dot, and then print all
  the pixels.
- Put the code that turns off the pixels in a function called clear_pixels, and
  the code that prints the pixels in a function called show.
- What happens if you forget to turn off the pixels? Try it!
- You don't need to add pauses, because screen.py shows at most 30 frames a
  second. To slow it down, use --fps:

      python3 screen.py --fps 10 ./problem_10_sol

To compile and run this in the 2_pictures folder:

    make problem_10_sol
    python3 screen.py ./problem_10_sol
*/

#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_PIXELS = SIZE * SIZE; // 1024

struct Pixel
{
    int red;
    int green;
    int blue;
};

// all the pixels, in row order
Pixel pixels[NUM_PIXELS];

void set_pixel(int x, int y, Pixel color)
{
    // there are y full rows before this pixel, and then x more pixels
    pixels[y * SIZE + x] = color;
}

// turn off all the pixels
void clear_pixels()
{
    const Pixel OFF = {0, 0, 0};

    for (int i = 0; i < NUM_PIXELS; i++)
    {
        pixels[i] = OFF;
    }
}

// print the array, which is one frame of the animation
void show()
{
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << pixels[i].red << ' '
             << pixels[i].green << ' '
             << pixels[i].blue << '\n';
    }
}

int main()
{
    const Pixel WHITE = {255, 255, 255};

    for (int x = 0; x < SIZE; x++)
    {
        clear_pixels();
        set_pixel(x, 16, WHITE);
        show();
    }
}
