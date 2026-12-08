#include <stdio.h>
#include <conio.h>
int main() {
    int a, b, c, d, e;
    float total_score, average_score;
    system("color 2");
    printf("\n\t__________ Find Result Score App __________\n\n");
    printf("\tEnter score Program C = ");
    scanf("%d", &a);
    printf("\tEnter score Program C# = ");
    scanf("%d", &b);
    printf("\tEnter score Graphic Design = ");
    scanf("%d", &c);
    printf("\tEnter score Computer Fundamental = ");
    scanf("%d", &d);
    printf("\tEnter score Maths of Computer = ");
    scanf("%d", &e);
    total_score = a + b + c + d + e;
    average_score = total_score / 5;
    printf("\n\t__________ Result __________\n");
    printf("\tTotal Score = %.2f\n", total_score);
    printf("\tAverage Score = %.2f\n", average_score);
    printf("\t_____________Result______________\n");
    getch();
    return 0;
}