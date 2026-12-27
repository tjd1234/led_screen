/*
red_4_struct_array.cpp

Red screen 4: an array of structs
---------------------------------

Make the entire screen red. This time, store the picture in an array of Pixel
structs, and then print the array.

Hints:

- Use this struct, which keeps the three values of a pixel together:

      struct Pixel
      {
          int red;
          int green;
          int blue;
      };

- The array has one Pixel for each pixel on the screen, so it has
  32 * 32 = 1024 elements.

- You can make a Pixel variable like this, and then assign it to an element of
  the array with =:

      Pixel p = {255, 0, 0};

- You can't print a Pixel with cout << p. Print p.red, p.green, and p.blue.

To compile and run this in the 1_red_screen folder:

    make red_4_struct_array
    python3 ../../screen.py ./red_4_struct_array
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
