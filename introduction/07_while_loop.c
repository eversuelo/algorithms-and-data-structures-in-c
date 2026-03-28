/* Name: while_loop.c */
/* Purpose: Demonstrates a simple while loop. */
/* Author: Tutorial Example */

#include <stdio.h>

int main(void)
{
    int n = 5;

    while (n > 0) {
        printf("%d\n", n);
        n--;
    }

    printf("Done.\n");
    return 0;
}
