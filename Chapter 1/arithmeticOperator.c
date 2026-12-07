#include <stdio.h>

/*
 * Function: add
 * Purpose : Add two integers and return the result.
 */
int add(int firstNumber, int secondNumber)
{
    int sum;

    sum = firstNumber + secondNumber;

    return sum;
}

int main(void)
{
    int a;
    int b;
    int result;

    printf("This program adds two integers.\n\n");

    printf("Enter the first number : ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    result = add(a, b);

    printf("\nCalculation details:\n");
    printf("First number  = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Operation     = addition\n");
    printf("Result        = %d\n", result);

    printf("\nThe sum of %d and %d is %d.\n", a, b, result);

    return 0;
}