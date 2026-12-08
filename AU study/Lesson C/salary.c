#include<stdio.h>
#include<conio.h>
int main (){
	int age;
	float salary;
	age=19;
	salary=18000;
	printf("---------- OUTPUT ------------\n");
	printf("I am %d years old\n",age);
	printf("My salary is $%f\n",salary);
	printf("My salary is $%.2f\n",salary);
	printf("---------- OUTPUT ------------\n");
	getch();
	return(0);
}