#include <stdio.h>
#include<limits.h>
int main() {
    int arr[5] = {4, 5, 6, 9, 8};
    int max =  -1;
    for (int i = 0; i <= 4; i++)
    {
        if (max<arr[i])
        {
            max = arr[i];
        }
        
    }
    printf("%d ", max);
    
    return 0;
}