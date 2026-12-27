/*
red_2_int_array.cpp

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

    make red_2_int_array
    python3 ../../screen.py ./red_2_int_array
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
