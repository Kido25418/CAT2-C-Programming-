/*
Name: Winnie Wanjiku
Registration Number: (Enter your registration number here)
Date: 6th November 2025

Description:
A program that calculates gross pay, taxes, and net pay based on
hours worked and hourly wage. Overtime (above 40 hours) is paid
at 1.5 times the normal rate. Taxes: 15% on first $600, 20% on the rest.
*/

#include <stdio.h>

int main() {
    float hours, wage, grossPay, tax, netPay;

    // Input hours worked and hourly wage
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &wage);

    // Calculate gross pay with overtime
    if (hours > 40) {
        grossPay = (40 * wage) + ((hours - 40) * wage * 1.5);
    } else {
        grossPay = hours * wage;
    }

    // Calculate taxes
    if (grossPay <= 600) {
        tax = 0.15 * grossPay;
    } else {
        tax = (0.15 * 600) + (0.20 * (grossPay - 600));
    }

    // Calculate net pay
    netPay = grossPay - tax;

    // Output results
    printf("\nGross Pay: $%.2f", grossPay);
    printf("\nTaxes: $%.2f", tax);
    printf("\nNet Pay: $%.2f\n", netPay);

    return 0;
}
