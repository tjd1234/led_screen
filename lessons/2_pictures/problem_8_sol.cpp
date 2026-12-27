/*
problem_8_sol.cpp

Question 8
----------

Make the screen fade from black at the left edge to bright red at the right
edge. Every row should look the same.

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hints:

- Bigger numbers are brighter: 50 0 0 is a dark red, and 255 0 0 is the
  brightest red.
- You don't need an if statement. Calculate the amount of red from x.
- x goes from 0 to 31, and a color value can be at most 255. What can you
  multiply x by?

To compile and run this in the 2_pictures folder:

    make problem_8_sol
    python3 screen.py ./problem_8_sol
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
    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            // x is at most 31, so the red is at most 31 * 8 = 248
            Pixel color = {x * 8, 0, 0};
            set_pixel(x, y, color);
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
