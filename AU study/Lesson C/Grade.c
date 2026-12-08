#include<stdio.h>
#include<conio.h>
#include<math.h>
int main (){
	float points;
	printf("Enter Points =");
	scanf("%f", & points);
	if(points>=90)
	printf("Your Grade is :\'A\'");
	else if (points>= 80 && points<90)
	printf("Your Grade is :\'B\'");
	else if (points>= 70 && points<80)
	printf("Your Grade is :\'C\'");
	else if (points>= 60 && points<70)
	printf("Your Grade is:\'D\'");
	else if (points>= 5 && points<60)
	printf("Your Grade is:\'E\'");
	else if (points<5)
	printf("Your Grade is:\'Rean sa tmey tv hg\'");
	getch();
	return(0);
}