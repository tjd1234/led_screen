/*
problem_1.cpp

Question 1
----------

Make every pixel on the screen a random color. You should get a different
picture each time you run the program.

You can store the picture any way you like. See the 1_red_screen folder for some
ideas.

If you are not sure how to store the picture, we recommend an array of Pixels
(as in red_4_struct_array). This works well for most problems.

Hints:

- rand() returns a random int that is 0 or more, so rand() % 256 is a random
  number from 0 to 255. It needs #include <cstdlib>.
- Each pixel needs three random numbers: one each for its red, green, and blue.
- To get different numbers each time you run the program, call srand(time(0))
  once, at the start of main. It needs #include <ctime>.
- Which way of storing the picture is the simplest for this question? Do you
  need to store it at all?

To compile and run this in the 2_pictures folder:

    make problem_1
    python3 screen.py ./problem_1
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
