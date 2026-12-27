/*
problem_2_sol.cpp

Question 2
----------

Make the first two rows of the screen red, the next two rows white, the next
two rows red, and so on, for the entire screen.

This solution stores the picture in an array of Pixels (as in
red_4_struct_array). That's just one way to do it.

Hint: write a function that sets the pixel at a given x and y. What do you get
if you divide the row number by 2, using integer division?

To compile and run this in the 2_pictures folder:

    make problem_2_sol
    python3 screen.py ./problem_2_sol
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
    const Pixel RED = {255, 0, 0};
    const Pixel WHITE = {255, 255, 255};

    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            // y / 2 is the number of the stripe: rows 0 and 1 are stripe 0,
            // rows 2 and 3 are stripe 1, and so on; even stripes are red
            int stripe = y / 2;
            if (stripe % 2 == 0)
            {
                set_pixel(x, y, RED);
            }
            else
            {
                set_pixel(x, y, WHITE);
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
