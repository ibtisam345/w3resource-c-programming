/*
 * =========================================================================
 * 53. Calculate simple interest (P, R, T)
 * -------------------------------------------------------------------------
 * Write a C program that accepts the principle, rate of interest, and time 
 * and calculates simple interest.
 * -------------------------------------------------------------------------
 * Author: Muhammad Ibtisam Adnan
 * Date  : 25 November, 2026
 * ==========================================================================
 */

#include <stdio.h>

int main(void) {

    // Declare variables
    double I;  // Simple interest 
    double p;  // Principle
    double r;  // Annual interest rate
    double t;  // Time in years

    // Take user input and store them in the variables
    printf("Input principal amount (P): ");
    scanf("%lf", &p);
    printf("Input rate of interest (r): ");
    scanf("%lf", &r);
    printf("Input time (t): ");
    scanf("%lf", &t);

    // Calculate simple interest
    double rate = r / 100.0;
    I = p * rate * t;

    // Show the result
    printf("Simple interest: %.2lf\n", I);

    // Terminate the session successfully
    return 0;
}