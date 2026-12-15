#include <stdio.h>

int main()
{
    int arr[6] = {2, 4, 6, 7, 8, 9};
    int brr[6];
    for (int i = 0; i < 6; i++)
    {
        brr[i] = arr[5 - i];
    }
    for (int i = 0; i < 6; i++)
    {
        printf("%d ", brr[i]);
    }

    return 0;
}