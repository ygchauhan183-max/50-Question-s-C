#include <stdio.h>

int main()
{
    float radius;
    printf("Enter the radius: ");
    scanf("%f", &radius);
    printf("Radius of circle = %.2f square", 3.14 * radius * radius);
    return 0;
}