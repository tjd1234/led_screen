// one_pixel.cpp
//
// Lights a single red pixel. This is about the smallest useful program for
// the LED screen.

#include <iostream>

using namespace std;

int main()
{
    for (int y = 0; y < 32; y++)
    {
        for (int x = 0; x < 32; x++)
        {
            if (x == 10 && y == 5)
            {
                cout << "255 0 0\n"; // red
            }
            else
            {
                cout << "0 0 0\n"; // off
            }
        }
    }
}
