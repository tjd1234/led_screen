/*
red_1_no_array_sol.cpp

Red screen 1: no array
----------------------

Make the entire screen red, without using an array. Print the color of each
pixel in a loop.

Hints:

- There are 32 * 32 = 1024 pixels, and red is 255 0 0. So your program should
  print this line 1024 times:

      255 0 0

- Print nothing else to cout.

- If you run your program by itself, you will see all the numbers in the
  terminal:

      ./red_1_no_array_sol

  If you run it with screen.py, the numbers go to the LED screen instead, and
  you will see the picture:

      python3 ../../screen.py ./red_1_no_array_sol

To compile and run this in the 1_red_screen folder:

    make red_1_no_array_sol
    python3 ../../screen.py ./red_1_no_array_sol
*/

#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_PIXELS = SIZE * SIZE; // 1024

int main()
{
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << "255 0 0\n";
    }
}
