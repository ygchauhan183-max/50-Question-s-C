#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter the number: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a > b && a > c)
    {
        printf("A greatest number %d", a);
    }
    else if (b > a && b > c)
    {
        printf("B greatest number %d", b);
    }
    else
    {
        printf("C is greatest number %d", c);
    }

    return 0;
}