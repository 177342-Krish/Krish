#include <stdio.h>
#include "common.h"
#include "module_controller.h"
#include "arithmetic_operations.h"
void moduleController(void)
{
    int a = 20;
    int b = 10;

    printf("%s\n", WELCOME_MESSAGE);

    printf("\nArithmetic Operations\n");

    printf("Addition: %d\n", add(a, b));
    printf("Subtraction: %d\n", sub(a, b));
    printf("Multiplication: %d\n", mul(a, b));
}
