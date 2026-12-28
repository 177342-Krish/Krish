#include <stdio.h>
#include "common.h"
#include "module_controller.h"
#include "arithmetic_operations.h"
#include "temperature_conversion.h"

void moduleController(void)
{
int a = 20;
int b = 10;
float c = 25;
float f = 77;
printf("%s\n", WELCOME_MESSAGE);

printf("\nArithmetic Operations\n");

printf("Addition: %d\n", add(a, b));
printf("Subtraction: %d\n", sub(a, b));
printf("Multiplication: %d\n", mul(a, b));

printf("\nTemperature Conversion\n");
printf("Celsius to Fahrenheit: %.2f\n",celsiusToFahrenheit(c));
printf("Fahrenheit to Celsius: %.2f\n",fahrenheitToCelsius(f));
}
