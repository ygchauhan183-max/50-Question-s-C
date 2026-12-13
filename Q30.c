#include <stdio.h>

int main()
{
    int arr[5] = {4, 3, 5, 7, 2};
    int min = arr[0];
    for (int i = 1; i <= 4; i++)
    {
        if (arr[0] > arr[i])
        {
            min = arr[i];
        }
    }
    printf("%d ", min);

    return 0;
}