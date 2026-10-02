/*
Name: Benard Njenga
Reg no: CT100/G/30708/26
Description: Students eligibility for the final examination 
*/

#include <stdio.h>

int main(){
     int  attendance ,average_marks;
     printf("Enter your attendance:");
     scanf("%d",&attendance);
     printf("Enter your grade:");
     scanf("%d",&average_marks);
     
if(attendance >=75 && average_marks >=40){
     printf("==========\n");
     printf("Eligible.\n");
     printf("==========\n");
}else{
    printf("=============\n");
    printf("Not eligible.\n");
    printf("=============\n");
}

return 0;

}