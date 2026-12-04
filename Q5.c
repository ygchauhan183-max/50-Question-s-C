#include <stdio.h>

int main()
{
    // °F = (°C × 9/5) + 32
    float c;
    printf("Enter the temperature from celsius: ");
    scanf("%f", &c);
    printf("Fahrenheit °F = %.2f", c * (9.0 / 5.0) + 32);
    return 0;
}