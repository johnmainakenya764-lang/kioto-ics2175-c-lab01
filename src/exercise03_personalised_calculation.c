/*
 * ICS 2175 - Introduction to Computer Programming
 * Laboratory 01 - Exercise 03: Personalised Calculation
 *
 * Student Name: John Maina Macharia
 * Registration Number: ENB211-0011/2023
 * Variant ID: To be confirmed
 * Scenario: Campus Printing Desk
 */

#include <stdio.h>

int main(void)
{
    // Declare and initialise input variables
    int pages_printed = 140;
    float cost_per_page = 3.5f;

    // Declare result variable
    float printing_cost;

    // Perform multiplication
    printing_cost = pages_printed * cost_per_page;

    // Display result
    printf("Printing cost: KSh %.2f\n", printing_cost);

    return 0;
}
