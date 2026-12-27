/*
red_6_small_struct_array.cpp

Red screen 6: an array of smaller structs
-----------------------------------------

Make the entire screen red. This is the same as red_4_struct_array, except that
the values in a Pixel are unsigned chars instead of ints. Color values only go
from 0 to 255, and that's exactly what fits in an unsigned char.

Hints:

- Use this struct:

      struct Pixel
      {
          unsigned char red;
          unsigned char green;
          unsigned char blue;
      };

- Don't use plain char. On most computers it only goes from -128 to 127, so 255
  doesn't fit.

- Be careful when you print! cout prints an unsigned char as a character, not as
  a number. To print the number, convert it to an int first:

      cout << int(p.red);

- An unsigned char is 1 byte, and an int is usually 4 bytes. How many bytes does
  the entire array use? How many does it use in red_4_struct_array? You can
  check with sizeof(pixels), but print it with cerr, not cout.

To compile and run this in the 1_red_screen folder:

    make red_6_small_struct_array
    python3 screen.py ./red_6_small_struct_array
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
