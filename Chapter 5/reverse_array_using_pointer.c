#include <stdio.h>

#define SIZE 5

int main(void)
{
    int arr[SIZE];
    int *start, *end;
    int temp, i;

    printf("Enter %d numbers:\n", SIZE);

    for (i = 0; i < SIZE; i++)
    {
        scanf("%d", &arr[i]);
    }

    start = arr;
    end = arr + SIZE - 1;

    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    printf("Reversed array:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}