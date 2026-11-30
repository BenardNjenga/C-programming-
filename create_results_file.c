/*
Name:Benard Karomo
Reg no: CT100/G/30708/26
Description:Helper program (not part of the question). Creates the binary file
results.dat with three sample students so that results.c has data to read.
*/

#include <stdio.h>

struct Student{
    char name[50];
    char regNo[20];
    float totalMarks;
};

int main(){
    struct Student list[3] = {
        {"Kevin Kamau",  "CT100/G/30001/26", 78.5},
        {"Faith Chebet", "CT100/G/30002/26", 85.0},
        {"Hassan Ali",   "CT100/G/30003/26", 64.25}
    };

    FILE *fp = fopen("results.dat", "wb");   /* "wb" = write in binary mode */
    if(fp == NULL){
        printf("Error: could not create results.dat\n");
        return 1;
    }

    fwrite(list, sizeof(struct Student), 3, fp);
    fclose(fp);

    printf("results.dat created with 3 records.\n");

    return 0;
}
