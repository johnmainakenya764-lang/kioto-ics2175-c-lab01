/*
 * ICS 2175 - Introduction to Computer Programming
 * Laboratory 01 - Exercise 02: Variables and Data Types
 *
 * Student Name: John Maina Macharia
 * Registration Number: ENB211-0011/2023
 */

#include <stdio.h>

int main(void)
{
    // Declare and initialise variables
    int age = 22;
    float height = 1.75f;
    double fees = 85000.50;
    char grade = 'A';

    // Display each variable
    printf("Age: %d years\n", age);
    printf("Height: %.2f metres\n", height);
    printf("Fees: %.2lf KSh\n", fees);
    printf("Grade: %c\n", grade);

    return 0;
}
