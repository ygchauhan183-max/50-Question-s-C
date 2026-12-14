#include <stdio.h>

int main() {
    int arr[8] = {4,2,5,7,8,2,3,5};
    int sumEven = 0;
    int sumOdd = 0;
    int diffrence;
    for (int i = 0; i < 8; i++)
    {
        if (i % 2 != 0)
        {
            sumEven = sumEven + arr[i];
        }
        else
        {
            sumOdd = sumOdd + arr[i];
        }
    }
    printf("%d %d", sumEven, sumOdd);
    diffrence = sumEven - sumOdd;
    printf("\n%d", diffrence);
    return 0;
}