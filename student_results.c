/*
Name:Benard Karomo
Reg no: CT100/G/30708/26
Description:Student results program. Defines a structure for a student's name,
registration number and total marks, reads every record from the binary file
results.dat, and displays the name and marks of each student on the screen.
*/

#include <stdio.h>

/* Structure that holds one student's record */
struct Student{
    char name[50];
    char regNo[20];
    float totalMarks;
};

int main(){
    FILE *fp;
    struct Student s;
    int count = 0;

    fp = fopen("results.dat", "rb");   /* "rb" = read in binary mode */
    if(fp == NULL){
        printf("Error: could not open results.dat\n");
        return 1;
    }

    printf("%-25s %s\n", "NAME", "TOTAL MARKS");
    printf("-------------------------------------\n");

    /* fread returns the number of records read; it returns 0 at end of file */
    while(fread(&s, sizeof(struct Student), 1, fp) == 1){
        printf("%-25s %.2f\n", s.name, s.totalMarks);
        count++;
    }

    if(count == 0)
        printf("No records found in results.dat\n");

    fclose(fp);

    return 0;
}
