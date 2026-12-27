/*
red_3_three_arrays_sol.cpp

Red screen 3: three arrays
--------------------------

Make the entire screen red. This time, use three arrays of ints: one for the
red values of the pixels, one for the green values, and one for the blue
values. Fill in the arrays first, and then print them.

Hints:

- Each array has one value for each pixel, so each has 32 * 32 = 1024 values. If
  the screen is all red, the arrays start like this:

      index:   0    1    2    3   ...
      red:    255  255  255  255  ...
      green:   0    0    0    0   ...
      blue:    0    0    0    0   ...

  The color of pixel i is red[i], green[i], blue[i].

- The screen needs the red, green, and blue of the first pixel, then the red,
  green, and blue of the second pixel, and so on. So you can't print one entire
  array and then the next.

To compile and run this in the 1_red_screen folder:

    make red_3_three_arrays_sol
    python3 ../../screen.py ./red_3_three_arrays_sol
*/

#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_PIXELS = SIZE * SIZE; // 1024

// the color of pixel i is red[i], green[i], blue[i]
int red[NUM_PIXELS];
int green[NUM_PIXELS];
int blue[NUM_PIXELS];

int main()
{
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        red[i] = 255;
        green[i] = 0;
        blue[i] = 0;
    }

    // print the arrays, one pixel at a time
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << red[i] << ' ' << green[i] << ' ' << blue[i] << '\n';
    }
}
