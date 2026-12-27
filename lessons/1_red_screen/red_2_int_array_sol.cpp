/*
red_2_int_array_sol.cpp

Red screen 2: one array of ints
-------------------------------

Make the entire screen red. This time, first store the red, green, and blue
values of all the pixels in one array of ints, and then print the array.

Hints:

- Each pixel takes up 3 values in the array: its red, green, and blue. Red is
  255 0 0, so if the screen is all red the array starts like this:

      index:   0    1    2    3    4    5    6    7    8   ...
      value:  255   0    0   255   0    0   255   0    0   ...
              \_ pixel 0 _/  \_ pixel 1 _/  \_ pixel 2 _/

  There are 32 * 32 = 1024 pixels, so the array has 1024 * 3 = 3072 values.

- Print every value in the array to cout, in order, with a space or newline
  after each one.

To compile and run this in the 1_red_screen folder:

    make red_2_int_array_sol
    python3 ../../screen.py ./red_2_int_array_sol
*/

#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_VALUES = SIZE * SIZE * 3; // 3072

// the red, green, and blue of each pixel, one pixel after another
int pixels[NUM_VALUES];

int main()
{
    // each pixel is 3 values, so go up by 3 to get to the next pixel
    for (int i = 0; i < NUM_VALUES; i += 3)
    {
        pixels[i] = 255;   // red
        pixels[i + 1] = 0; // green
        pixels[i + 2] = 0; // blue
    }

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
