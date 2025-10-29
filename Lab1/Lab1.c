// Lab1.c
#include <stdio.h>

int main() {
    double bill, tipPercent, tipAmount, total, perPerson;
    int numPeople;

    // Step 1: Get inputs
    printf("Enter the original bill amount: ");
    scanf("%lf", &bill);

    printf("Enter the tip percentage: ");
    scanf("%lf", &tipPercent);

    printf("Enter the number of people splitting the bill: ");
    scanf("%d", &numPeople);

    // Step 2: Calculate totals
    tipAmount = bill * (tipPercent / 100.0);
    total = bill + tipAmount;
    perPerson = total / numPeople;

    // Step 3: Display results (rounded to 2 decimals)
    printf("The total bill including tip is: %.2f\n", total);
    printf("Each person should pay: %.2f\n", perPerson);

    return 0;
}