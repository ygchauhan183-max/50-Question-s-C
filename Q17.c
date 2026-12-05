#include <stdio.h>

int main() {
    int n, fact = 1;
    printf("Enter the number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        fact = fact*i;
    }
    printf("Factorial is = %d", fact);
    return 0;
}