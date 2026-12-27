/*
problem_5_sol.cpp

Question 5
----------

Draw a blue border, 1 pixel thick, around the edge of the screen. The pixels
inside the border should be off.

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hints:

- Blue is 0 0 255.
- The top row is y = 0. What is y for the bottom row? What is x for the left
  and right columns?
- A pixel is in the border if it is in the top row, or the bottom row, or the
  left column, or the right column. In C++, "or" is written ||.

To compile and run this in the 2_pictures folder:

    make problem_5_sol
    python3 screen.py ./problem_5_sol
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
    const Pixel BLUE = {0, 0, 255};

    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            if (y == 0 || y == SIZE - 1 || x == 0 || x == SIZE - 1)
            {
                set_pixel(x, y, BLUE);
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
