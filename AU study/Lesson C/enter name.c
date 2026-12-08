#include<stdio.h>
#include<conio.h>
int main(){
    char name[50];
    printf("Enter your name: ");
    gets(name);
    printf("Hello, %s!\n", name);
    getch();
    return 0;
}