/*
problem_8_sol.cpp

Question 8
----------

Make the screen fade from black at the left edge to bright red at the right
edge. Every row should look the same.

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hints:

- Bigger numbers are brighter: 50 0 0 is a dark red, and 255 0 0 is the
  brightest red.
- You don't need an if statement. Calculate the amount of red from x.
- x goes from 0 to 31, and a color value can be at most 255. What can you
  multiply x by?

To compile and run this in the 2_pictures folder:

    make problem_8_sol
    python3 ../../screen.py ./problem_8_sol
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
    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            // x is at most 31, so this is at most 31 * 8 = 248
            set_pixel(x, y, x * 8, 0, 0);
        }
    }

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
