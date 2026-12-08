#include<stdio.h>
#include<conio.h>
int main(){
	char c;
	char str [50];
	system("color 2");
	puts("Input a character:");
	c=getchar();
	fflush(stdin);
	puts("Input a string:");
	gets(str);
	putchar(c);
	printf("\n");
	puts(str);
	getchar();
	return(0);
}