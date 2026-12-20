#include <stdio.h>

int main()
{
    int arr[7] = {23, 56, 3, 7, 9, 7, 4};
    for (int i = 0; i < 7; i++)
    {
        for (int j = i + 1; j < 7; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d is duplicate element of the array\n", arr[i]);
                break;
            }
        }
    }

    return 0;
}