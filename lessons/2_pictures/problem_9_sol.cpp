/*
problem_9_sol.cpp

Question 9
----------

Draw a big yellow X, 1 pixel thick, that goes from corner to corner of the
screen. All the other pixels should be off.

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hints:

- Yellow is 255 255 0.
- One line of the X goes through (0, 0), (1, 1), (2, 2), and so on. What is
  true about x and y for all of these?
- The other line goes through (31, 0), (30, 1), (29, 2), and so on. What do you
  get if you add x and y?

To compile and run this in the 2_pictures folder:

    make problem_9_sol
    python3 ../../screen.py ./problem_9_sol
*/

#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_VALUES = SIZE * SIZE * 3; // 3072

// the red, green, and blue of each pixel, in row order
int pixels[NUM_VALUES];

void set_pixel(int x, int y, int red, int green, int blue)
{
    // there are y full rows before this pixel, and then x more pixels
    int i = (y * SIZE + x) * 3;
    pixels[i] = red;
    pixels[i + 1] = green;
    pixels[i + 2] = blue;
}

int main()
{
    for (int i = 0; i < SIZE; i++)
    {
        set_pixel(i, i, 255, 255, 0);            // top left to bottom right
        set_pixel(SIZE - 1 - i, i, 255, 255, 0); // top right to bottom left
    }

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
