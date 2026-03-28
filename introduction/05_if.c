/* Name: if.c */
/* Purpose: Demonstrates if, else if, and else. */
/* Author: Tutorial Example */

#include <stdio.h>

int main(void)
{
    int temperature;

    printf("Enter the temperature: ");
    scanf("%d", &temperature);

    if (temperature > 30)
        printf("It is a hot day.\n");
    else if (temperature < 10)
        printf("It is a cold day.\n");
    else
        printf("The weather is mild.\n");

    return 0;
}
