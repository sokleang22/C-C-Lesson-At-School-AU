#include <stdio.h>
#include <conio.h>
int main() {
    float totalpayment, netpayment, discount;
    printf("Please, enter total payment = ");
    scanf("%f", &totalpayment);
    if (totalpayment >= 300) {
        discount = 0.20;
    }
    else if (totalpayment >= 200) {
        discount = 0.15;
    }
    else if (totalpayment >= 100) {
        discount = 0.10;
    }
    else {
        discount = 0.5;
    }
    netpayment = totalpayment - totalpayment * discount;
    printf("====================\n");
    printf("NET PAYMENT = $%.2f\n", netpayment);
    printf("====================\n");
    printf("===== RKUN ! =====\n");
    getch();
    return 0;
}