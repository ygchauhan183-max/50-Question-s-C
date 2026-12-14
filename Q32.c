#include <stdio.h>

int main()
{
    int arr[7] = {1, 2, 4, 5, 6, 8, 3};
    for (int i = 0; i < 7; i++)
    {
        if (i % 2 != 0) // odd number muliply 2
        {
            arr[i] = arr[i] * 2;
        }
        else // even number add + 10
        {
            arr[i] = arr[i] + 10;
        }
    }
    for (int i = 0; i < 7; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}