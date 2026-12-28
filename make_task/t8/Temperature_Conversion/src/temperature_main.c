#include <stdio.h>
#include "temperature_conversion.h"

int main()
{
    int choice;
    float c = 25, f = 77;

    do
    {
        printf("\n--- Temperature Conversion ---\n");
        printf("Celsius = %.2f\n", c);
        printf("Fahrenheit = %.2f\n", f);

        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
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
                printf("Fahrenheit: %.2f\n",
                       celsiusToFahrenheit(c));
                break;

            case 2:
                printf("Celsius: %.2f\n",
                       fahrenheitToCelsius(f));
                break;

            case 0:
                printf("Exiting Temperature Conversion\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 0);

    return 0;
}
