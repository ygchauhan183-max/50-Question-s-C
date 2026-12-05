#include <stdio.h>

int main()
{
    int n, fact, sum;
    printf("Enter the number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        sum = sum + (i + 1);
    }
    printf("Sum is = %d", sum);

    return 0;
}