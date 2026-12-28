#include <stdio.h>
#include "temperature_conversion.h"

int main()
{
    float c = 25;
    float f = 77;

    printf("Temperature Conversion\n");

    printf("Celsius to Fahrenheit: %.2f\n",
           celsiusToFahrenheit(c));

    printf("Fahrenheit to Celsius: %.2f\n",
           fahrenheitToCelsius(f));

    return 0;
}
