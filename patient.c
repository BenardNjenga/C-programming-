/*
Name: Benard Karomo
Reg no: CT100/G/30708/26
Description: Week 8 Activity (Structures): C program that defines a Patient structure, reads a patient's details from the user and displays a formatted patient admission report.
*/

#include <stdio.h>

struct Patient {
    char id[15];
    char name[50];
    int age;
    char gender[15];
    char diagnosis[50];
    int daysAdmitted;
};

int main(void) {
    struct Patient p;

    printf("Enter Patient ID: ");
    scanf(" %14[^\n]", p.id);
    printf("Enter Patient Name: ");
    scanf(" %49[^\n]", p.name);
    printf("Enter Age: ");
    scanf("%d", &p.age);
    printf("Enter Gender: ");
    scanf(" %14[^\n]", p.gender);
    printf("Enter Diagnosis: ");
    scanf(" %49[^\n]", p.diagnosis);
    printf("Enter Number of Days Admitted: ");
    scanf("%d", &p.daysAdmitted);

    printf("\n---------------------------------------\n");
    printf("PATIENT ADMISSION REPORT\n");
    printf("---------------------------------------\n");
    printf("Patient ID     : %s\n", p.id);
    printf("Patient Name   : %s\n", p.name);
    printf("Age            : %d\n", p.age);
    printf("Gender         : %s\n", p.gender);
    printf("Diagnosis      : %s\n", p.diagnosis);
    printf("Days Admitted  : %d\n", p.daysAdmitted);
    printf("---------------------------------------\n");

    return 0;
}
