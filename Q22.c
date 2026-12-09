#include <stdio.h>

int main() {
    int n, digit, sum = 0;
    printf("Enter the number: \n");
    scanf("%d", &n);
    int t=n;
   while(n!=0)
    {
        digit=n%10;
        sum=sum+digit*digit*digit;
        n=n/10;
    }
    if(sum==t){
        printf("armstrong number\n");
        
    }
    else{
    	printf("not a armstrong number");
	}
    return 0;
}