#include <stdio.h>

union Data
{
    int i;
    float f;
    char c;
};

int main()
{
    union Data d;

    printf("Size of union = %lu bytes\n", sizeof(d));

    d.i = 10;
    printf("\nInteger value = %d\n", d.i);

    d.f = 20.5;
    printf("Float value = %.2f\n", d.f);

    d.c = 'A';
    printf("Character value = %c\n", d.c);

    printf("\nSize of integer = %lu bytes\n", sizeof(d.i));
    printf("Size of float = %lu bytes\n", sizeof(d.f));
    printf("Size of character = %lu bytes\n", sizeof(d.c));

    return 0;
}