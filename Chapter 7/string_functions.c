#include <stdio.h>
#include <string.h>

int main(void)
{
    char st[] = "tina";
    char source[] = "leeena";
    char target[30];
    char greeting[50] = "Hello, ";
    char name[] = "Leena";
    char first[] = "apple";
    char second[] = "banana";

    printf("----- String Length -----\n");
    printf("String st      = %s\n", st);
    printf("Length of st   = %zu\n", strlen(st));

    printf("\n----- String Copy -----\n");
    strcpy(target, source);
    printf("Source         = %s\n", source);
    printf("Target         = %s\n", target);

    printf("\n----- String Concatenation -----\n");
    strcat(greeting, name);
    printf("Greeting       = %s\n", greeting);

    printf("\n----- String Comparison -----\n");
    printf("First string   = %s\n", first);
    printf("Second string  = %s\n", second);

    if (strcmp(first, second) == 0)
    {
        printf("Both strings are equal.\n");
    }
    else
    {
        printf("The strings are different.\n");
    }

    return 0;
}