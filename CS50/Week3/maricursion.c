#include <stdio.h>
#include <cs50.h>

void draw(int n, int height);

int main(void)
{
    int height = get_int("Height: ");
    draw(height, height);
}

void draw(int n, int height)
{
    if (n<=0)
    {
        return;
    }

    draw(n-1, height);

    for (int j = 0; j < height-n; j++)
    {
        printf(" ");
    }

    for (int i = 0; i < n; i++)
    {
        printf("#");
    }

    printf("  ");

    for (int i = 0; i < n; i++)
    {
        printf("#");
    }

    printf("\n");
}
