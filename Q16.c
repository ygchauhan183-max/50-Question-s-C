#include <stdio.h>

int main()
{
    int n, sum;
    printf("Enter the number: ");
    scanf("%d", &n);
    for (int i = 1; i < n; i++)
    {
        sum = sum + (i + 1);
    }
    printf("Sum is = %d", sum);

    return 0;
}