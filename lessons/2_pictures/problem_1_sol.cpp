/*
problem_1_sol.cpp

Question 1
----------

Make every pixel on the screen a random color. You should get a different
picture each time you run the program.

This solution stores the picture in one array of ints, in row order. That's just
one way to do it.

Hints:

- rand() returns a random int that is 0 or more, so rand() % 256 is a random
  number from 0 to 255. It needs #include <cstdlib>.
- Each pixel needs three random numbers: one each for its red, green, and blue.
- To get different numbers each time you run the program, call srand(time(0))
  once, at the start of main. It needs #include <ctime>.
- Which way of storing the picture is the simplest for this question? Do you
  need to store it at all?

To compile and run this in the 2_pictures folder:

    make problem_1_sol
    python3 ../../screen.py ./problem_1_sol
*/

#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

const int SIZE = 32;
const int NUM_VALUES = SIZE * SIZE * 3; // 3072

// the red, green, and blue of each pixel, in row order
int pixels[NUM_VALUES];

int main()
{
    srand(time(0));

    // every value is random, so it doesn't matter which are red, green, or
    // blue
    for (int i = 0; i < NUM_VALUES; i++)
    {
        pixels[i] = rand() % 256;
    }

    // print the array
    for (int i = 0; i < NUM_VALUES; i++)
    {
        cout << pixels[i] << '\n';
    }
}
