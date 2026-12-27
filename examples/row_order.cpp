// row_order.cpp
//
// Draws a blend of colors. The whole picture is stored in a 1-dimensional
// array first, and then printed.
//
// The pixels are in row order: all of row 0 from left to right, then all of
// row 1, and so on. Each pixel is 3 numbers: red, green, blue.
//
//   pixels[0], pixels[1], pixels[2]     pixel at x = 0, y = 0
//   pixels[3], pixels[4], pixels[5]     pixel at x = 1, y = 0
//   ...
//   pixels[96], pixels[97], pixels[98]  pixel at x = 0, y = 1
//
// This is the same order the screen wants the numbers in, so printing the
// picture takes just one loop.

#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_VALUES = SIZE * SIZE * 3; // 3072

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
    // first, store the whole picture in the array: red increases from left to
    // right, and green increases from top to bottom
    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            set_pixel(x, y, x * 8, y * 8, 100);
        }
    }

    // then print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
