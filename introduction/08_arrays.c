/* Name: arrays.c */
/* Purpose: Demonstrates basic array usage. */
/* Author: Tutorial Example */

#include <stdio.h>

int main(void)
{
    int grades[4] = {85, 90, 78, 92};
    int i;

    for (i = 0; i < 4; i++)
        printf("Grade %d: %d\n", i + 1, grades[i]);

    return 0;
}
