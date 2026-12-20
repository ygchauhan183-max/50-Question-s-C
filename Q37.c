#include <stdio.h>

int main()
{
    int arr[7] = {21, 3, 54, 76, 23, 87, 73};
    int x = 54;
    for (int i = 0; i < 7; i++)
    {
        if (arr[i] == x)
        {
            printf("%d is present in the array and its index is %d\n", x, i);
        }
    }

    return 0;
}