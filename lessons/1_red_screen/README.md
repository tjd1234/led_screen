# Lesson 1: a red screen, five ways

There is usually more than one way to write a program. In this lesson you'll
write five programs that all do the same thing, make the entire screen red:

<img src="images/red_screen.png" width="200" alt="An all red screen">

What's different is how each one stores the picture:

|   | How the picture is stored | Starter file |
|---|---|---|
| 1 | No array: print each pixel in a loop | [red_1_no_array.cpp](red_1_no_array.cpp) |
| 2 | One array of 3072 ints | [red_2_int_array.cpp](red_2_int_array.cpp) |
| 3 | Three arrays of 1024 ints: red, green, and blue | [red_3_three_arrays.cpp](red_3_three_arrays.cpp) |
| 4 | One array of 1024 `Pixel` structs | [red_4_struct_array.cpp](red_4_struct_array.cpp) |
| 5 | A 2-dimensional array of `Pixel` structs | [red_5_struct_2d.cpp](red_5_struct_2d.cpp) |

Do them in order. Each starter file has some hints in it. Write your answer
there, and then compile and run it in this folder. For example, for the first
one:

    make red_1_no_array
    python3 ../../screen.py ./red_1_no_array

The solutions are in the files ending in `_sol.cpp`. Try each one yourself
first, then use the solution as a hint, or to check your work.

## Comparing them

Try to finish all five programs before reading this.

| | Pros | Cons |
|---|---|---|
| **1. No array** | The shortest, and it stores nothing. | The pixels must be printed in order. You can't go back and change one. |
| **2. One int array** | The values are in the order the screen needs, so one simple loop prints them. | It's up to you to remember which values belong to which pixel. The pixel at (x, y) starts at index `(y * 32 + x) * 3`, which is easy to get wrong. |
| **3. Three arrays** | Pixel `i` is at index `i` in each array. It's easy to work with just one color. | Each pixel is split up over three arrays. To copy or move a pixel you must remember to change all three. |
| **4. Struct array** | A pixel is one thing: you can copy it with `=`, or pass it to a function. | You need to define the struct. The pixel at (x, y) is at index `y * 32 + x`. |
| **5. 2D struct array** | `pixels[y][x]` is easy to read, with no index to calculate. | It's easy to mix up x and y. You usually need a loop inside a loop. |

For a screen that's all red, the first way is probably the best: it's the
shortest, and there's no reason to store the picture. But programs often need to
be changed.

## Questions to think about

How would you change each program to do the following? Which would be the easiest
to change? Which would be the hardest?

1. Make the screen blue instead of red.
2. Make the top half of the screen red, and the bottom half white.
3. Draw a red screen, and then draw a white rectangle on top of it.
4. Swap the colors of two pixels.
5. Flip a picture so that left and right are reversed.

Pick one and try it!

Next: [Lesson 2](../2_pictures/README.md)
