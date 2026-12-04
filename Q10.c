#include <stdio.h>

int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("Number is Zero..");
        return 0;
    }

    if (n % 2 == 0)
    {
        printf("%d is even number\n", n);
    }
    else
    {
        printf("%d is odd number: \n", n);
    }

    if (n > 0)
    {
        printf("%d is postive number:", n);
    }
    else
    {
        printf("%d is negative number\n", n);
    }

    return 0;
}