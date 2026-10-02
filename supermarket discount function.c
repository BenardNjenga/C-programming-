/*
Name: Benard Njenga
Reg no: CT100/G/30708/26
Description: Supermarket Discount Calculator using a function
*/

#include <stdio.h>

float calculateDiscount(float amount) {
    float discount;

    if (amount < 5000) {
        discount = amount * 0.05;
    } else if (amount <= 9999) {
        discount = amount * 0.10;
    } else {
        discount = amount * 0.15;
    }

    return discount;
}

int main() {
    float purchaseAmount, discount, finalAmount;

    printf("Enter purchase amount: ");
    scanf("%f", &purchaseAmount);

    discount = calculateDiscount(purchaseAmount);
    finalAmount = purchaseAmount - discount;

    printf("Purchase amount: KSh %.2f\n", purchaseAmount);
    printf("Discount amount: KSh %.2f\n", discount);
    printf("Final amount payable: KSh %.2f\n", finalAmount);

    return 0;
}
