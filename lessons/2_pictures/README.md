# Lesson 2: pictures

Each question has a starter file with some hints in it. Write your answer there,
and then compile and run it in this folder. For example, for question 1:

    make problem_1
    python3 ../../screen.py ./problem_1

Except for question 1, your screen should look the same as the picture.

You can store the picture any way you like. [Lesson 1](../1_red_screen/README.md)
shows some ways to do it.

Each question builds on the ones before it, so do them in order. You can copy
code from your earlier answers.

The solutions are in the files ending in `_sol.cpp`. Try each question yourself
first, then use the solution as a hint, or to check your work. The solutions all
use one array of ints, but yours don't have to. If your program has a `set_pixel`
function like the ones in the solutions, then you can change how the picture is
stored by changing just the array, `set_pixel`, and the code that uses the array
directly, such as the printing loop. The code that draws the picture stays the
same.

## Question 1

Make every pixel on the screen a random color. You should get a different
picture each time you run the program.

<img src="images/problem_1.png" width="200" alt="Question 1: random colors">

Your picture will have different colors than this one.

Starter file: [problem_1.cpp](problem_1.cpp)

## Question 2

Make the first two rows of the screen red, the next two rows white, the next
two rows red, and so on, for the entire screen.

<img src="images/problem_2.png" width="200" alt="Question 2: red and white rows">

Starter file: [problem_2.cpp](problem_2.cpp)

## Question 3

Make the first two columns of the screen red, the next two columns white, the
next two columns red, and so on, for the entire screen.

<img src="images/problem_3.png" width="200" alt="Question 3: red and white columns">

Starter file: [problem_3.cpp](problem_3.cpp)

## Question 4

Light up a single white pixel at x = 10, y = 5. All the other pixels should be
off.

<img src="images/problem_4.png" width="200" alt="Question 4: one white pixel">

Starter file: [problem_4.cpp](problem_4.cpp)

## Question 5

Draw a blue border, 1 pixel thick, around the edge of the screen. The pixels
inside the border should be off.

<img src="images/problem_5.png" width="200" alt="Question 5: a blue border">

Starter file: [problem_5.cpp](problem_5.cpp)

## Question 6

Write a function that draws a filled-in rectangle:

    void fill_rect(int x, int y, int width, int height,
                   int red, int green, int blue)

The top left corner of the rectangle is at (x, y).

Use your function to draw these two rectangles:

- a green one with its top left corner at (3, 4), 10 wide and 6 high
- an orange one with its top left corner at (18, 12), 8 wide and 15 high

<img src="images/problem_6.png" width="200" alt="Question 6: a green rectangle and an orange rectangle">

Starter file: [problem_6.cpp](problem_6.cpp)

## Question 7

Cover the screen with a red and white checkerboard. Each square of the
checkerboard should be 4 pixels wide and 4 pixels high, and the top left square
should be red.

<img src="images/problem_7.png" width="200" alt="Question 7: a red and white checkerboard">

Starter file: [problem_7.cpp](problem_7.cpp)

## Question 8

Make the screen fade from black at the left edge to bright red at the right
edge. Every row should look the same.

<img src="images/problem_8.png" width="200" alt="Question 8: a fade from black to red">

Starter file: [problem_8.cpp](problem_8.cpp)

## Question 9

Draw a big yellow X, 1 pixel thick, that goes from corner to corner of the
screen. All the other pixels should be off.

<img src="images/problem_9.png" width="200" alt="Question 9: a yellow X">

Starter file: [problem_9.cpp](problem_9.cpp)

## Question 10

Make an animation of a white dot, 1 pixel in size, that moves across the screen
from left to right along row 16. The program ends when the dot gets to the
right edge.

<img src="images/problem_10.gif" width="200" alt="Question 10: a white dot moving from left to right">

Starter file: [problem_10.cpp](problem_10.cpp)
