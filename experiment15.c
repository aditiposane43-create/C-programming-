#include <stdio.h>

// (a) No arguments and No return value
void area1()
{
    float base, height, area;

    printf("\nEnter base: ");
    scanf("%f", &base);

    printf("Enter height: ");
    scanf("%f", &height);

    area = 0.5 * base * height;

    printf("Area of triangle = %.2f\n", area);
}

// (b) Arguments but No return value
void area2(float base, float height)
{
    float area;

    area = 0.5 * base * height;

    printf("Area of triangle = %.2f\n", area);
}

// (c) No arguments but Returns a value
float area3()
{
    float base, height, area;

    printf("\nEnter base: ");
    scanf("%f", &base);

    printf("Enter height: ");
    scanf("%f", &height);

    area = 0.5 * base * height;

    return area;
}

// (d) Arguments and Returns a value
float area4(float base, float height)
{
    float area;

    area = 0.5 * base * height;

    return area;
}

// Main function
int main()
{
    float base, height, result;

    printf("A) No arguments and No return value\n");
    area1();

    printf("\nB) Arguments but No return value\n");

    printf("Enter base: ");
    scanf("%f", &base);

    printf("Enter height: ");
    scanf("%f", &height);

    area2(base, height);

    printf("\nC) No arguments but Returns a value\n");
    result = area3();
    printf("Area of triangle = %.2f\n", result);

    printf("\nD) Arguments and Returns a value\n");

    printf("Enter base: ");
    scanf("%f", &base);

    printf("Enter height: ");
    scanf("%f", &height);

    result = area4(base, height);

    printf("Area of triangle = %.2f\n", result);

    return 0;
}