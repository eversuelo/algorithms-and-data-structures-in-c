/* Name: functions.c */
/* Purpose: Demonstrates a simple function. */
/* Author: Tutorial Example */

#include <stdio.h>

int multiply(int a, int b)
{
    return a * b;
}

int main(void)
{
    int result;

    result = multiply(4, 6);
    printf("Result: %d\n", result);

    return 0;
}
