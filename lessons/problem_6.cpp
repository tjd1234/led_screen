/*
problem_6.cpp

Question 6
----------

Write a function that draws a filled-in rectangle:

    void fill_rect(int x, int y, int width, int height,
                   int red, int green, int blue)

The top left corner of the rectangle is at (x, y).

Use your function to draw these two rectangles:

- a green one with its top left corner at (3, 4), 10 wide and 6 high
- an orange one with its top left corner at (18, 12), 8 wide and 15 high

Store the picture in a 1-dimensional array in row order, and then print the
array.

Hints:

- Green is 0 255 0, and orange is 255 140 0.
- fill_rect should call your set_pixel function.
- The green rectangle covers columns 3 to 12, not 3 to 13. Do you see why?

To compile and run this in the lessons folder:

    make problem_6
    python3 ../screen.py ./problem_6
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
