#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    float x;
    char ch;
    n=100;
    x=10.22;
    ch='A';
    system("color 2");
    printf("Output value of n=%10d, x=%10.2f, ch=%c\n",n,x,ch);
    getch();
    return 0;
}