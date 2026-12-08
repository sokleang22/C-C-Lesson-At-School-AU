#include<stdio.h>
#include<conio.h>
#include<math.h>
int main(){
	float a,b,x;
	//clrscr();
	printf("Enter a,b=");
	scanf("%f %f", &a,&b);
	if (a == 0){
		if(b == 0){
			printf("\n infinitive");
		} else {
			printf("\n no boot");
		}
	} else {
		x = -b / a;
		if(a > 0){
			printf("\n x > %f",x);
		}else{
			printf("\n x < %f",x);
		}
	}
	getch();
	return(0);
}