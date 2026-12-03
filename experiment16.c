#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
    float marks1, marks2, marks3;
    float total, average;
};

int main()
{
    struct Student s;

    // Accept student details
    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &s.marks1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &s.marks2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &s.marks3);

    // Calculate total and average
    s.total = s.marks1 + s.marks2 + s.marks3;

    s.average = s.total / 3;

    // Display student details
    printf("\n----- Student Details -----\n");

    printf("Roll Number: %d\n", s.rollno);

    printf("Student Name: %s\n", s.name);

    printf("Marks in Subject 1: %.2f\n", s.marks1);

    printf("Marks in Subject 2: %.2f\n", s.marks2);

    printf("Marks in Subject 3: %.2f\n", s.marks3);

    printf("Total Marks: %.2f\n", s.total);

    printf("Average Marks: %.2f\n", s.average);

    return 0;
}