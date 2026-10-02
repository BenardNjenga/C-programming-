/*
Name: Benard Njenga
Reg no: CT100/G/30708/26
Description: Employee Net Salary Calculator by using a function
*/

#include <stdio.h>

float calculateTax(float grossSalary) {
    float tax;

    if (grossSalary < 30000) {
        tax = grossSalary * 0.05;
    } else if (grossSalary <= 59999) {
        tax = grossSalary * 0.10;
    } else {
        tax = grossSalary * 0.15;
    }

    return tax;
}

int main() {
    float grossSalary, tax, netSalary;

    printf("Enter gross salary: ");
    scanf("%f", &grossSalary);

    tax = calculateTax(grossSalary);
    netSalary = grossSalary - tax;

    printf("Gross salary: KSh %.2f\n", grossSalary);
    printf("Tax amount: KSh %.2f\n", tax);
    printf("Net salary: KSh %.2f\n", netSalary);

    return 0;
}
