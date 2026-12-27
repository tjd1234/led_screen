/*
red_4_struct_array_sol.cpp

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

    make red_4_struct_array_sol
    python3 ../../screen.py ./red_4_struct_array_sol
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

Pixel pixels[NUM_PIXELS];

int main()
{
    const Pixel RED = {255, 0, 0};

    for (int i = 0; i < NUM_PIXELS; i++)
    {
        pixels[i] = RED;
    }

    // print the array
    for (int i = 0; i < NUM_PIXELS; i++)
    {
        cout << pixels[i].red << ' '
             << pixels[i].green << ' '
             << pixels[i].blue << '\n';
    }
}
