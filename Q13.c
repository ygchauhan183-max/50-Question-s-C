#include <stdio.h>

int main()
{
    int num1, num2, result, choice;
    printf("Enter the two number: ");
    scanf("%d %d", &num1, &num2);

    printf("1.Addition: \n");
    printf("2.Subtacrtion: \n");
    printf("3.Multiplication: \n");
    printf("4.Division: \n");
    printf("5.Modulus: \n");
    printf("Enter your choice:");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        result = num1 + num2;
        printf("Sum is %d\n", result);
        break;
    case 2:
        result = num1 - num2;
        printf("Subtraction is %d", result);
        break;
    case 3:
        result = num1 * num2;
        printf("Multiplication is %d\n", result);
        break;
    case 4:
        if (num2 != 0)
        {
            result = num1 / num2;
            printf("Division is %d\n", result);
        }
        else
        {
            printf("Division not possible!");
        }
        break;
    case 5:
        if (num2 != 0)
        {
            result = num1 % num2;
            printf("Modulus is %d", result);
        }
        else
        {
            printf("Modulus is not possible\n");
        }
        break;
    default:
        printf("Invalid choice!!");
    }
    return 0;
}