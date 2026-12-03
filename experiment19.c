#include <stdio.h>

int main()
{
    char str[100];
    int i, length = 0;

    // Accept string from user
    printf("Enter a string: ");
    scanf("%[^\n]", str);

    // Find length of string
    for(i = 0; str[i] != '\0'; i++)
    {
        length++;
    }

    // Display length
    printf("Length of string = %d\n", length);

    // Display string in reverse order
    printf("Reverse of string = ");

    for(i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    return 0;
}