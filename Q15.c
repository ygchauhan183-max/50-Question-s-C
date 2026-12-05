#include <stdio.h>

int main() {
    int n, table;
    printf("Enter the number for table: ");
    scanf("%d", &n);
    for (int i = 1; i < 11; i++)
    {
        table = n * i;
        printf("Table is %d X %d = %d\n", n, i, table);
    }
    
    return 0;
}