#include<stdio.h>
#include<conio.h>
int main(){
	float num1,num2,max,min;
	system("color 2");
	printf("Please enter value1 =");
	scanf("%f",&num1);
	printf("Please enter value2 =");
	scanf("%f",&num2);
	max= (num1>num2)?num1:num2;
	min= (num1>num2)?num2:num1;
	printf("--------------------\n");
	printf("\tmax = %.2f\n",max);
	printf("\tmin = %.2f\n",min);
	printf("---------------------\n");
	getch();
	return(0);
}