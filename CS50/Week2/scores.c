#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int a = get_int("Number: ");

    int scores[a];
    for (int i=0; i<a; i++)
    {
        scores[i] = get_int("Score: ");
    }

    // Print average
    printf("Average: %f\n", (scores[0]+scores[1]+scores[2])/ (float) a);
}
