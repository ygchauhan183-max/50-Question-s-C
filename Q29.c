#include <stdio.h>
#include<limits.h>
int main() {
    int arr[5] = {4, 5, 6, 7, 8};
    int max =  arr[0];
    for (int i = 0; i <= 4; i++)
    {
        if (arr[i]>arr[0])
        {
            max = arr[i];
        }
        
    }
    printf("%d ", max);
    
    return 0;
}