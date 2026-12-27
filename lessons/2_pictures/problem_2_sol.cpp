/*
problem_2_sol.cpp

Question 2
----------

Make the first two rows of the screen red, the next two rows white, the next
two rows red, and so on, for the entire screen.

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hint: write a function that sets the pixel at a given x and y. What do you get
if you divide the row number by 2, using integer division?

To compile and run this in the 2_pictures folder:

    make problem_2_sol
    python3 ../../screen.py ./problem_2_sol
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
            // y / 2 is the number of the stripe: rows 0 and 1 are stripe 0,
            // rows 2 and 3 are stripe 1, and so on; even stripes are red
            int stripe = y / 2;
            if (stripe % 2 == 0)
            {
                set_pixel(x, y, 255, 0, 0); // red
            }
            else
            {
                set_pixel(x, y, 255, 255, 255); // white
            }
        }
    }

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
