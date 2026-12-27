/*
red_5_struct_2d_sol.cpp

Red screen 5: a 2-dimensional array of structs
----------------------------------------------

Make the entire screen red. This time, store the picture in a 2-dimensional
array of Pixel structs, with 32 rows and 32 columns, and then print the array.

Hints:

- Use the same struct as before:

      struct Pixel
      {
          int red;
          int green;
          int blue;
      };

- Declare the array like this:

      Pixel pixels[32][32];

  The row comes first, and then the column. So the pixel at x = 10, y = 5 is
  pixels[5][10], or in general pixels[y][x].

- Use a loop inside a loop: the outer one for y, and the inner one for x.

To compile and run this in the 1_red_screen folder:

    make red_5_struct_2d_sol
    python3 ../../screen.py ./red_5_struct_2d_sol
*/

#include <iostream>

using namespace std;

const int SIZE = 32;

struct Pixel
{
    int red;
    int green;
    int blue;
};

// pixels[y][x] is the pixel in row y and column x
Pixel pixels[SIZE][SIZE];

int main()
{
    const Pixel RED = {255, 0, 0};

    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            pixels[y][x] = RED;
        }
    }

    // print the array, one row after another
    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            cout << pixels[y][x].red << ' '
                 << pixels[y][x].green << ' '
                 << pixels[y][x].blue << '\n';
        }
    }
}
