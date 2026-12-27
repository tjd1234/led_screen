/*
problem_6_sol.cpp

Question 6
----------

Write a function that draws a filled-in rectangle:

    void fill_rect(int x, int y, int width, int height, Pixel color)

The top left corner of the rectangle is at (x, y).

Use your function to draw these two rectangles:

- a green one with its top left corner at (3, 4), 10 wide and 6 high
- an orange one with its top left corner at (18, 12), 8 wide and 15 high

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hints:

- Green is 0 255 0, and orange is 255 140 0.
- fill_rect should call your set_pixel function.
- If you aren't using Pixels, replace the color parameter with three ints: red,
  green, and blue.
- The green rectangle covers columns 3 to 12, not 3 to 13. Do you see why?

To compile and run this in the 2_pictures folder:

    make problem_6_sol
    python3 screen.py ./problem_6_sol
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

// the top left corner of the rectangle is at (x, y)
void fill_rect(int x, int y, int width, int height, Pixel color)
{
    for (int row = y; row < y + height; row++)
    {
        for (int col = x; col < x + width; col++)
        {
            set_pixel(col, row, color);
        }
    }
}

int main()
{
    const Pixel GREEN = {0, 255, 0};
    const Pixel ORANGE = {255, 140, 0};

    fill_rect(3, 4, 10, 6, GREEN);
    fill_rect(18, 12, 8, 15, ORANGE);

    // print the array
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << pixels[i].red << ' '
             << pixels[i].green << ' '
             << pixels[i].blue << '\n';
    }
}
