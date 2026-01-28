#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int h;

    do
    {
        h = get_double("Height: ");
    }
    while (h < 1 || h > 8);

    for (int i=0; i<h; i++)
    {
        for (int spaces = 0; spaces < h-i-1; spaces++)
        {
            printf(" ");
        }

        for (int hashes = 0; hashes < i+1; hashes++)
        {
            printf("#");
        }

        printf("  ");

        for (int hashes = 0; hashes < i+1; hashes++)
        {
            printf("#");
        }

        printf("\n");
    }
}
