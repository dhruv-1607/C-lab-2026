#include <stdio.h>

int main()
{
    int num1, num2, choice, result;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Modulus");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            result = num1 + num2;
            printf("Addition = %d", result);
            break;

        case 2:
            result = num1 - num2;
            printf("Subtraction = %d", result);
            break;

        case 3:
            result = num1 * num2;
            printf("Multiplication = %d", result);
            break;

        case 4:
            result = num1 / num2;
            printf("Division = %d", result);
            break;

        case 5:
            result = num1 % num2;
            printf("Remainder = %d", result);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
    
}