#include <stdio.h>

int main()
{
    int num = 10;
    int *ptr;

    // Initialize pointer with address of variable
    ptr = &num;

    // Display using variable
    printf("Using Variable:\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);

    // Display using pointer
    printf("\nUsing Pointer:\n");
    printf("Value of num = %d\n", *ptr);
    printf("Address of num = %p\n", (void*)ptr);

    return 0;
}