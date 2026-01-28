#include <cs50.h>
#include <stdio.h>

int main(void)
{
    char c = get_char("operator: ");
    float x = get_float("x: ");
    float y = get_float("y: ");

        if (c == '+')
        {
            printf("%f\n", x+y);
        }
        else if (c == '-')
        {
            printf("%f\n", x-y);
        }
        else if (c == '*')
        {
            printf("%f\n", x*y);
        }
        else if (c == '/')
        {
            printf("%f\n", x/y);
        }
        else
        {
            printf("Invalid operator\n");
            return 1;
        }
}

