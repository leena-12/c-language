#include <stdio.h>

#define SIZE 5

int main(void)
{
    int arr[SIZE];
    int i, search, found = 0;

    printf("Enter %d numbers:\n", SIZE);

    for (i = 0; i < SIZE; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &search);

    for (i = 0; i < SIZE; i++)
    {
        if (arr[i] == search)
        {
            found = 1;
            printf("%d found at position %d\n", search, i + 1);
            break;
        }
    }

    if (found == 0)
    {
        printf("%d is not found in the array\n", search);
    }

    return 0;
}