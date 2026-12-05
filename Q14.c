#include <stdio.h>

int main()
{
    int x = 3;
    switch (x)
    {
    case 1:
        printf("One ");
    case 3:
        printf("Three ");
    case 4:
        printf("Four ");
        break;
    default:
        printf("Default");
    }

    return 0;
}