/*
problem_10.cpp

Question 10
-----------

Make an animation of a white dot, 1 pixel in size, that moves across the screen
from left to right along row 16. The program ends when the dot gets to the
right edge.

You can store the picture any way you like. See the 1_red_screen folder for some
ideas.

If you are not sure how to store the picture, we recommend an array of Pixels
(as in red_4_struct_array). This works well for most problems.

Hints:

- An animation is just one picture after another. Each picture is called a
  frame. Here there are 32 frames, one for each x from 0 to 31.
- For each frame: turn off all the pixels, set the dot, and then print all
  the pixels.
- Put the code that turns off the pixels in a function called clear_pixels, and
  the code that prints the pixels in a function called show.
- What happens if you forget to turn off the pixels? Try it!
- You don't need to add pauses, because screen.py shows at most 30 frames a
  second. To slow it down, use --fps:

      python3 screen.py --fps 10 ./problem_10

To compile and run this in the 2_pictures folder:

    make problem_10
    python3 screen.py ./problem_10
*/

#include <iostream>

using namespace std;

int main()
{
    // put your code here
}
