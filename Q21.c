#include <stdio.h>

int main() {
    int n, digit,reverse;
    printf("Enter the number: ");
    scanf("%d", &n);
    int t=n;
    while (n!= 0)
    
    {
        digit = n % 10;
        reverse=reverse*10+digit;
        n = n / 10;
    }
    if(reverse==t){
        printf("palindrome number\n");        
    }
    
    return 0;
}