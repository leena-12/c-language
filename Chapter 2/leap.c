#include <stdio.h>

/*
 * Function: isLeapYear
 * Purpose : Return 1 if the year is a leap year, otherwise return 0.
 */
int isLeapYear(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return 1;
    } else {
        return 0;
    }
}

int main(void)
{
    int year;
    int result;

    printf("Leap Year Checker\n");
    printf("-----------------\n\n");

    printf("Enter a year: ");
    scanf("%d", &year);

    if (year <= 0) {
        printf("Invalid year. Please enter a positive year.\n");
        return 0;
    }

    result = isLeapYear(year);

    printf("\nYear entered: %d\n", year);

    if (result == 1) {
        printf("Result: %d is a leap year.\n", year);
        printf("Reason: It is divisible by 4");
    } else {
        printf("Result: %d is not a leap year.\n", year);
        printf("Reason: It does not satisfy the leap year rule");
    }

    if (year % 100 == 0 && year % 400 != 0) {
        printf(" (century year not divisible by 400).\n");
    } else {
        printf(".\n");
    }

    return 0;
}