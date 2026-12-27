/*
problem_5_sol.cpp

Question 5
----------

Draw a blue border, 1 pixel thick, around the edge of the screen. The pixels
inside the border should be off.

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hints:

- Blue is 0 0 255.
- The top row is y = 0. What is y for the bottom row? What is x for the left
  and right columns?
- A pixel is in the border if it is in the top row, or the bottom row, or the
  left column, or the right column. In C++, "or" is written ||.

To compile and run this in the 2_pictures folder:

    make problem_5_sol
    python3 ../../screen.py ./problem_5_sol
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
            if (y == 0 || y == SIZE - 1 || x == 0 || x == SIZE - 1)
            {
                set_pixel(x, y, 0, 0, 255); // blue
            }
        }
    }

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
