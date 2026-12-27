/*
problem_4_sol.cpp

Question 4
----------

Light up a single white pixel at x = 10, y = 5. All the other pixels should be
off.

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hints:

- x is the column and y is the row, and both start at 0. So this pixel is in
  the 11th column from the left, and the 6th row from the top.
- A pixel that is off is 0 0 0. If you use a global array (one declared outside
  of all functions), all its values start out as 0.
- You still need to print all the pixels, not just the white one.

To compile and run this in the 2_pictures folder:

    make problem_4_sol
    python3 ../../screen.py ./problem_4_sol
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
    // pixels is a global array, so all its values start at 0 (off)
    set_pixel(10, 5, 255, 255, 255); // white

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
