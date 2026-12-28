#include <stdio.h>
#include "arithmetic_operations.h"

int main()
{
    int choice;
    int a = 20, b = 10;

    do
    {
        printf("\n--- Arithmetic Operations ---\n");
        printf("a = %d, b = %d\n", a, b);

        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("Addition: %d\n", add(a, b));
                break;

            case 2:
                printf("Subtraction: %d\n", sub(a, b));
                break;

            case 3:
                printf("Multiplication: %d\n", mul(a, b));
                break;

            case 0:
                printf("Exiting Arithmetic Operations\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 0);

    return 0;
}
