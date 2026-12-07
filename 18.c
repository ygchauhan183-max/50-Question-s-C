#include <stdio.h>

int main() {
    int n, fibo = 0;
    printf("Enter the number: ");
    scanf("%d", &n);
    for (int i = 1; i < n; i++)
    {
        fibo = fibo + (i-1);
        printf(" %d", fibo);
        
    }
    
    return 0;
}