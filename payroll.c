/*
Name: Benard Karomo
Reg no: CT100/G/30708/26
Description: C program that defines an Employee structure, stores three employees in an array, calculates each gross salary using a function and displays a formatted employee payroll report.
*/

#include <stdio.h>
#include <string.h>

#define N 3

/* (i) Structure definition */
struct Employee {
    char id[10];
    char name[50];
    char department[30];
    double basicSalary;
    double allowance;
};

/* (ii) Function returning gross salary */
double calculateGrossSalary(struct Employee e) {
    return e.basicSalary + e.allowance;
}

/* Formats a number with commas and 2 decimals, e.g. 58000 -> 58,000.00 */
void formatMoney(double amt, char *out) {
    char buf[50];
    sprintf(buf, "%.2f", amt);
    int len = strlen(buf), intLen = len - 3, j = 0;
    for (int i = 0; i < len; i++) {
        if (i > 0 && i < intLen && (intLen - i) % 3 == 0) out[j++] = ',';
        out[j++] = buf[i];
    }
    out[j] = '\0';
}

int main(void) {
    struct Employee emp[N];    /* (iii) */
    char gross[50];

    /* (iv) Input loop */
    for (int i = 0; i < N; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("Enter Employee ID: ");
        scanf(" %9[^\n]", emp[i].id);
        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);
        printf("Enter Department: ");
        scanf(" %29[^\n]", emp[i].department);
        printf("Enter Basic Salary: ");
        scanf("%lf", &emp[i].basicSalary);
        printf("Enter Allowance: ");
        scanf("%lf", &emp[i].allowance);
    }

    /* (v) Output loop */
    printf("\n---------------------------------------------------------------\n");
    printf("EMPLOYEE PAYROLL REPORT\n");
    printf("---------------------------------------------------------------\n");
    printf("%-8s%-20s%-18s%s\n", "ID", "Name", "Department", "Gross Salary (Ksh)");
    printf("---------------------------------------------------------------\n");
    for (int i = 0; i < N; i++) {
        formatMoney(calculateGrossSalary(emp[i]), gross);
        printf("%-8s%-20s%-18s%s\n", emp[i].id, emp[i].name, emp[i].department, gross);
    }
    printf("---------------------------------------------------------------\n");

    return 0;
}
