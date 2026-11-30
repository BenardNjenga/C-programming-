/*
Name: Benard Karomo
Reg no: CT100/G/30708/26
Description: C program that defines a Vehicle structure, reads a vehicle's details from the user and displays a formatted vehicle registration report for a car rental company.
*/

#include <stdio.h>
#include <string.h>

/* (a) Structure definition */
struct Vehicle {
    char regNo[20];
    char model[30];
    char manufacturer[30];
    int year;
    double dailyFee;
};

/* Formats a number with commas, e.g. 4500 -> 4,500 */
void formatWithCommas(double amt, char *out) {
    char buf[50];
    sprintf(buf, "%.0f", amt);
    int len = strlen(buf), j = 0;
    for (int i = 0; i < len; i++) {
        if (i > 0 && (len - i) % 3 == 0) out[j++] = ',';
        out[j++] = buf[i];
    }
    out[j] = '\0';
}

int main(void) {
    struct Vehicle v;          /* (b) */
    char fee[50];

    /* (c) Input */
    printf("Enter Registration Number: ");
    scanf(" %19[^\n]", v.regNo);
    printf("Enter Vehicle Model: ");
    scanf(" %29[^\n]", v.model);
    printf("Enter Manufacturer: ");
    scanf(" %29[^\n]", v.manufacturer);
    printf("Enter Year of Manufacture: ");
    scanf("%d", &v.year);
    printf("Enter Daily Rental Charge: ");
    scanf("%lf", &v.dailyFee);

    formatWithCommas(v.dailyFee, fee);

    /* (d) Report */
    printf("\n---------------------------------------------\n");
    printf("VEHICLE REGISTRATION REPORT\n");
    printf("---------------------------------------------\n");
    printf("Registration No.  : %s\n", v.regNo);
    printf("Vehicle Model     : %s\n", v.model);
    printf("Manufacturer      : %s\n", v.manufacturer);
    printf("Year Manufactured : %d\n", v.year);
    printf("Daily Rental Fee  : Ksh %s\n", fee);
    printf("---------------------------------------------\n");

    return 0;
}
