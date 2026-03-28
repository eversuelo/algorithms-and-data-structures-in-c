/* Name: pointers.c */
/* Purpose: Demonstrates basic pointer usage. */
/* Author: Tutorial Example */

#include <stdio.h>

int main(void)
{
    int x = 10;
    int *p = &x;

    printf("x = %d\n", x);
    printf("Address of x: %p\n", (void *) p);
    printf("Value through pointer: %d\n", *p);

    return 0;
}
