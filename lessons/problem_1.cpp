/*
problem_1.cpp

Question 1
----------

Make the entire screen red (or some other color you like).

Store the picture in a 1-dimensional array in row order, and then print the
array.

Hints:

- Each pixel takes up 3 values in the array: its red, green, and blue. Red is
  255 0 0, so if the screen is all red the array starts like this:

      index:   0    1    2    3    4    5    6    7    8   ...
      value:  255   0    0   255   0    0   255   0    0   ...
              \_ pixel 0 _/  \_ pixel 1 _/  \_ pixel 2 _/

  There are 32 * 32 = 1024 pixels, so the array has 1024 * 3 = 3072 values.

- Print every value in the array to cout, in order, with a space or newline
  after each one. Print nothing else to cout.

- If you run your program by itself, you will see all 3072 numbers in the
  terminal:

      ./problem_1

  If you run it with screen.py, the numbers go to the LED screen instead, and
  you will see the picture:

      python3 ../screen.py ./problem_1

To compile and run this in the lessons folder:

    make problem_1
    python3 ../screen.py ./problem_1
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
