/*
Name:Benard Karomo
Reg no: CT100/G/30708/26
Description:Library program. Lets the librarian enter the titles of books
borrowed each day and stores every title in the text file borrowed_books.txt.
The file is opened in append mode so existing records are never deleted, and a
confirmation message is displayed once each title is stored.
*/

#include <stdio.h>
#include <string.h>

int main(){
    FILE *fp;
    char title[100];
    char answer[10];

    /* "a" = append mode: new titles go at the end and old records are kept */
    fp = fopen("borrowed_books.txt", "a");
    if(fp == NULL){
        printf("Error: could not open borrowed_books.txt\n");
        return 1;
    }

    do{
        printf("Enter the title of the book borrowed: ");
        if(fgets(title, sizeof(title), stdin) == NULL)
            break;
        title[strcspn(title, "\n")] = '\0';   /* remove the newline fgets keeps */

        /* fprintf returns a negative value if writing fails; fflush forces the
           text out of memory and into the file */
        if(fprintf(fp, "%s\n", title) > 0 && fflush(fp) == 0)
            printf("\"%s\" was stored successfully.\n", title);
        else
            printf("Error: the title could not be stored.\n");

        printf("Add another title? (y/n): ");
        if(fgets(answer, sizeof(answer), stdin) == NULL)
            break;
    } while(answer[0] == 'y' || answer[0] == 'Y');

    fclose(fp);   /* always close the file when done */

    return 0;
}
