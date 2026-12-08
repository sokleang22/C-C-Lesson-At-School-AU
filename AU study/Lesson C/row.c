#include<stdio.h>
#include<conio.h>
int main()
{
    int c, r;
    for (r =1; r<=10;r++)
    {
        for (c=1; c<=r;c++)
        {
            printf(" *");
        }
        printf("\n");
    }
    getch();
    return (0);
}