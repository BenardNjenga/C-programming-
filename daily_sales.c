/*
Name:Benard Karomo
Reg no: CT100/G/30708/26
Description:Retail shop sales program. Reads every transaction amount (one per
line) from the text file sales.txt, calculates and displays the total sales for
the day, and closes the file properly after reading.
*/

#include <stdio.h>

int main(){
    FILE *fp;
    double amount;
    double total = 0;
    int count = 0;

    fp = fopen("sales.txt", "r");
    if(fp == NULL){
        printf("Error: could not open sales.txt\n");
        return 1;
    }

    /* fscanf returns 1 each time it reads one number successfully */
    while(fscanf(fp, "%lf", &amount) == 1){
        total += amount;
        count++;
    }

    fclose(fp);   /* file is closed straight after reading */

    printf("Number of transactions : %d\n", count);
    printf("Total sales for the day: KSh %.2f\n", total);

    return 0;
}
