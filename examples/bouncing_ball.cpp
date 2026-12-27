// bouncing_ball.cpp
//
// Animates a square ball bouncing around the screen, by printing one frame
// after another. It runs forever; press Ctrl-C to stop it.

#include <iostream>

using namespace std;

const int SIZE = 32;
const int BALL_SIZE = 4;

// pixels[y][x] is the red, green, and blue of one pixel
int pixels[SIZE][SIZE][3];

void set_pixel(int x, int y, int red, int green, int blue)
{
    pixels[y][x][0] = red;
    pixels[y][x][1] = green;
    pixels[y][x][2] = blue;
}

void clear_pixels()
{
    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            set_pixel(x, y, 0, 0, 40);
        }
    }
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
    int ball_x = 3;
    int ball_y = 9;
    int dx = 1;
    int dy = 1;

    while (true)
    {
        clear_pixels();
        for (int y = 0; y < BALL_SIZE; y++)
        {
            for (int x = 0; x < BALL_SIZE; x++)
            {
                set_pixel(ball_x + x, ball_y + y, 255, 170, 0);
            }
        }
        show();

        // turn around at the edges
        if (ball_x + dx < 0 || ball_x + dx > SIZE - BALL_SIZE)
        {
            dx = -dx;
        }
        if (ball_y + dy < 0 || ball_y + dy > SIZE - BALL_SIZE)
        {
            dy = -dy;
        }
        ball_x += dx;
        ball_y += dy;
    }
}
