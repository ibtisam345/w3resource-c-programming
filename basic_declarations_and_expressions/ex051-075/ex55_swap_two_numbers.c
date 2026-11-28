/*
 * =========================================================================
 * 55. Swap two numbers without a temporary variable
 * -------------------------------------------------------------------------
 * Write a C program that swaps two numbers without using a third variable.
 * -------------------------------------------------------------------------
 * Author: Muhammad Ibtisam Adnan
 * Date  : 28 November, 2026
 * ==========================================================================
 */

#include <stdio.h>

int main(void) {

    // Declare variables
    int x, y;

    // Take two integers from user
    printf("Input value for x & y: ");
    scanf("%d%d", &x, &y);

    printf("Before swapping the value of x & y: %d %d \n", x, y);
    // It is an arithmetic procedure to swap the values.
    // Idea taken from official sample solution.
    x = x + y; 
    y = x - y;
    x = x - y;

    // Show the result
    printf("After swapping the value of x & y: %d %d", x, y);

    // Terminate the program successfully
    return 0;
}