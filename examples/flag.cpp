// flag.cpp
//
// Draws the flag of France. The picture is stored in an array first, and then
// printed all at once.

#include <iostream>

using namespace std;

const int SIZE = 32;

// pixels[y][x] is the red, green, and blue of one pixel
int pixels[SIZE][SIZE][3];

void set_pixel(int x, int y, int red, int green, int blue)
{
    pixels[y][x][0] = red;
    pixels[y][x][1] = green;
    pixels[y][x][2] = blue;
}

void show()
{
    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            cout << pixels[y][x][0] << ' '
                 << pixels[y][x][1] << ' '
                 << pixels[y][x][2] << '\n';
        }
    }
    cout << flush;
}

int main()
{
    for (int y = 6; y < 26; y++)
    {
        for (int x = 1; x < 31; x++)
        {
            if (x < 11)
            {
                set_pixel(x, y, 0, 40, 200);
            }
            else if (x < 21)
            {
                set_pixel(x, y, 255, 255, 255);
            }
            else
            {
                set_pixel(x, y, 230, 20, 40);
            }
        }
    }
    show();
}
