/*
problem_6.cpp

Question 6
----------

Write a function that draws a filled-in rectangle:

    void fill_rect(int x, int y, int width, int height, Pixel color)

The top left corner of the rectangle is at (x, y).

Use your function to draw these two rectangles:

- a green one with its top left corner at (3, 4), 10 wide and 6 high
- an orange one with its top left corner at (18, 12), 8 wide and 15 high

You can store the picture any way you like. See the 1_red_screen folder for some
ideas.

If you are not sure how to store the picture, we recommend an array of Pixels
(as in red_4_struct_array). This works well for most problems.

Hints:

- Green is 0 255 0, and orange is 255 140 0.
- fill_rect should call your set_pixel function.
- If you aren't using Pixels, replace the color parameter with three ints: red,
  green, and blue.
- The green rectangle covers columns 3 to 12, not 3 to 13. Do you see why?

To compile and run this in the 2_pictures folder:

    make problem_6
    python3 screen.py ./problem_6
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
