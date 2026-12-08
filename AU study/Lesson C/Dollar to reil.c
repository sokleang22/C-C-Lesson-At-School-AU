#include<stdio.h>
#include<conio.h>
int main(){
    const int rate= 4000;
    float dollar, reil;
    printf("Enter dollar $USD=");
    scanf("%f",&dollar);
    reil= dollar*rate;
    printf("----- Exchange Money -----\n");
    printf("$USD %.2f = RKH %.2f\n",dollar,reil);
    printf("------ Exchange Money ------\n");
    getch();
    return 0;
}