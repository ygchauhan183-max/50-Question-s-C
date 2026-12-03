#include <stdio.h>

int main()
{
    int num, sum = 0;
    printf("Enter the number: ");
    scanf("%d", &num);
    int d1 = num % 10; // last digit
    printf("%d", d1);
    int d2 = (num / 10) % 10; // beech wali digit
    printf("%d\n", d2);
    int d3 = num / 100; // pehli digit
    printf("%d\n", d3);
    sum = d1 + d2 + d3;
    printf("Sum is three digit = %d", sum);
    return 0;
}