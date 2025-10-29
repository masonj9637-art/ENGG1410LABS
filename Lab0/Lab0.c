#include <stdio.h>

// This program calculates the derivative of a polynomial of the form ax^n
int main(void) {
    double a;
    int n;

    printf("Derivative Calculator for ax^n\n");
    printf("Enter coefficient a: ");
    scanf("%lf", &a);

    printf("Enter exponent n: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("The derivative is 0\n");
    } else {
        double new_coeff = a * n;
        int new_exp = n - 1;
        printf("The derivative is: %.2lfx^%d\n", new_coeff, new_exp);
    }

    return 0;
}