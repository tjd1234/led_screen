/*
problem_6_sol.cpp

Question 6
----------

Write a function that draws a filled-in rectangle:

    void fill_rect(int x, int y, int width, int height,
                   int red, int green, int blue)

The top left corner of the rectangle is at (x, y).

Use your function to draw these two rectangles:

- a green one with its top left corner at (3, 4), 10 wide and 6 high
- an orange one with its top left corner at (18, 12), 8 wide and 15 high

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hints:

- Green is 0 255 0, and orange is 255 140 0.
- fill_rect should call your set_pixel function.
- The green rectangle covers columns 3 to 12, not 3 to 13. Do you see why?

To compile and run this in the 2_pictures folder:

    make problem_6_sol
    python3 ../../screen.py ./problem_6_sol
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

// the top left corner of the rectangle is at (x, y)
void fill_rect(int x, int y, int width, int height,
               int red, int green, int blue)
{
    for (int row = y; row < y + height; row++)
    {
        for (int col = x; col < x + width; col++)
        {
            set_pixel(col, row, red, green, blue);
        }
    }
}

int main()
{
    fill_rect(3, 4, 10, 6, 0, 255, 0);      // green
    fill_rect(18, 12, 8, 15, 255, 140, 0);  // orange

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
