/* Name: types.c */
/* Purpose: Introduces a few basic C types. */
/* Author: Tutorial Example */

#include <stdio.h>

int main(void)
{
    int age = 21;
    float price = 19.99f;
    char grade = 'A';

    printf("Age: %d\n", age);
    printf("Price: %.2f\n", price);
    printf("Grade: %c\n", grade);

    return 0;
}
