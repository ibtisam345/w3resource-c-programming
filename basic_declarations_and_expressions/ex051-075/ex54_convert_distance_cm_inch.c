/*
 * =========================================================================
 * 54. Convert distance from centimeters to inches
 * -------------------------------------------------------------------------
 * Write a C program that accepts a distance in centimeters and prints the
 * corresponding value in inches.
 * -------------------------------------------------------------------------
 * Author: Muhammad Ibtisam Adnan
 * Date  : 27 November, 2026
 * ==========================================================================
 */

#include <stdio.h>

// Using a function to solve this problem
// WARNING: return type is "double"
double cm_to_inch(double cm) {

    double inch = cm / 2.54;    // 1 inch = 2.54 cm

    return inch;
}

int main() {

    // Declaring the variables
    double cm, inch;

    // Ask the user for input
    printf("Input the distance in cm: ");
    scanf("%lf", &cm);

    // Use the function to convert cm to inch
    inch = cm_to_inch(cm);

    // Show the result
    printf("Distance of %.2lf cms is = %.2lf inches\n", cm, inch);

    // Terminate the session successfully
    return 0;
}