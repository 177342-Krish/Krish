#include <stdio.h>
#include "common.h"
#include "module_controller.h"
#include "arithmetic_operations.h"
#include "temperature_conversion.h"

void moduleController(void)
{
    int choice, operation;
    int a = 20, b = 10;
    float c = 25, f = 77;

    printf("%s\n", WELCOME_MESSAGE);

    while (1)
    {
        printf("\n--- Main Menu ---\n");
        printf("1. Arithmetic Operations\n");
        printf("2. Temperature Conversion\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input\n");
            return;
        }

        switch (choice)
        {
            case 1:

                do
                {
                    printf("\n--- Arithmetic Operations ---\n");
                    printf("a = %d, b = %d\n", a, b);

                    printf("1. Addition\n");
                    printf("2. Subtraction\n");
                    printf("3. Multiplication\n");
                    printf("0. Back\n");

                    printf("Enter choice: ");
                    if (scanf("%d", &operation) != 1)
                    {
                        printf("Invalid input\n");
                        return;
                    }

                    switch (operation)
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
                            break;

                        default:
                            printf("Invalid choice\n");
                    }

                } while (operation != 0);

                break;

            case 2:

                do
                {
                    printf("\n--- Temperature Conversion ---\n");
                    printf("Celsius = %.2f\n", c);
                    printf("Fahrenheit = %.2f\n", f);

                    printf("1. Celsius to Fahrenheit\n");
                    printf("2. Fahrenheit to Celsius\n");
                    printf("0. Back\n");

                    printf("Enter choice: ");
                    if (scanf("%d", &operation) != 1)
                    {
                        printf("Invalid input\n");
                        return;
                    }

                    switch (operation)
                    {
                        case 1:
                            printf("Fahrenheit: %.2f\n",
                                   celsiusToFahrenheit(c));
                            break;

                        case 2:
                            printf("Celsius: %.2f\n",
                                   fahrenheitToCelsius(f));
                            break;

                        case 0:
                            break;

                        default:
                            printf("Invalid choice\n");
                    }

                } while (operation != 0);

                break;

            case 0:
                printf("Exiting program\n");
                return;

            default:
                printf("Invalid choice\n");
        }
    }
}
