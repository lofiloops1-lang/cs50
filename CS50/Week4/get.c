#include <stdio.h>

int main(void)
{
    char *s = &d;
    printf("s: ");
    scanf("%s", s);
    printf("s: %s\n", s);
}
