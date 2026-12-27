/*
problem_4_sol.cpp

Question 4
----------

Light up a single white pixel at x = 10, y = 5. All the other pixels should be
off.

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hints:

- x is the column and y is the row, and both start at 0. So this pixel is in
  the 11th column from the left, and the 6th row from the top.
- A pixel that is off is 0 0 0. If you use a global array (one declared outside
  of all functions), all its values start out as 0.
- You still need to print all the pixels, not just the white one.

To compile and run this in the 2_pictures folder:

    make problem_4_sol
    python3 screen.py ./problem_4_sol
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
    const Pixel WHITE = {255, 255, 255};

    // pixels is a global array, so all its values start at 0 (off)
    set_pixel(10, 5, WHITE);

    // print the array
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << pixels[i].red << ' '
             << pixels[i].green << ' '
             << pixels[i].blue << '\n';
    }
}
