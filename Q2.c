#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int sum, mul, subtract, modulus, divied;
    printf("First number %d\n", a);
    printf("Second number %d\n", b);
    printf("Sum is = %d\n", sum = a + b);
    printf("Subtraction = %d\n", subtract = a - b);
    printf("Modulus = %d\n", modulus = a % b);
    printf("Division = %d\n", divied = a / b);
    printf("Multiply = %d", mul = a*b);
    return 0;
}