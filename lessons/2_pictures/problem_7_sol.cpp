/*
problem_7_sol.cpp

Question 7
----------

Cover the screen with a red and white checkerboard. Each square of the
checkerboard should be 4 pixels wide and 4 pixels high, and the top left square
should be red.

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hints:

- This combines the row stripes of question 2 and the column stripes of
  question 3.
- x / 4 tells you which column of squares a pixel is in, and y / 4 tells you
  which row of squares.
- Write down (column of squares) + (row of squares) for a few squares. What do
  the red ones have in common?

To compile and run this in the 2_pictures folder:

    make problem_7_sol
    python3 screen.py ./problem_7_sol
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

int main()
{
    const Pixel RED = {255, 0, 0};
    const Pixel WHITE = {255, 255, 255};

    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            // squares next to each other always differ by 1 in this sum, so
            // the even ones and odd ones make a checkerboard
            int square = x / 4 + y / 4;
            if (square % 2 == 0)
            {
                set_pixel(x, y, RED);
            }
            else
            {
                set_pixel(x, y, WHITE);
            }
        }
    }

    // print the array
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << pixels[i].red << ' '
             << pixels[i].green << ' '
             << pixels[i].blue << '\n';
    }
}
