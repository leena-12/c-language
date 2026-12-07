#include <stdio.h>

/*
 * Function: printReverseTable
 * Purpose : Print the multiplication table of a number from 10 down to 1.
 */
void printReverseTable(int number)
{
    int i;

    for (i = 10; i >= 1; i--) {
        printf("%d x %d = %d\n", number, i, number * i);
    }
}

int main(void)
{
    int n;

    printf("Reverse Multiplication Table\n");
    printf("----------------------------\n\n");

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid input. Please enter a positive number.\n");
        return 0;
    }

    printf("\nMultiplication table of %d in reverse order:\n\n", n);

    printReverseTable(n);

    printf("\nEnd of table.\n");

    return 0;
}