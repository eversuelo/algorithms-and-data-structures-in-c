/* Name: switch.c */
/* Purpose: Demonstrates a switch statement. */
/* Author: Tutorial Example */

#include <stdio.h>

int main(void)
{
    int option;

    printf("Choose an option (1-3): ");
    scanf("%d", &option);

    switch (option) {
    case 1:
        printf("You selected option 1.\n");
        break;
    case 2:
        printf("You selected option 2.\n");
        break;
    case 3:
        printf("You selected option 3.\n");
        break;
    default:
        printf("Invalid option.\n");
    }

    return 0;
}
