#include <stdio.h>

/*
 * Function: factorial
 * Purpose : Calculate the factorial of n using recursion.
 */
unsigned long long factorial(int n)
{
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return (unsigned long long)n * factorial(n - 1);
    }
}

int main(void)
{
    int num;
    unsigned long long result;

    printf("Factorial Calculator\n");
    printf("--------------------\n\n");

    printf("Enter a positive number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }

    if (num > 20) {
        printf("The number is too large. Please enter a number from 0 to 20.\n");
        return 0;
    }

    result = factorial(num);

    printf("\nNumber entered : %d\n", num);
    printf("Factorial      : %llu\n", result);

    return 0;
}