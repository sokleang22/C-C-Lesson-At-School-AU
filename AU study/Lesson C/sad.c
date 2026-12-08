#include <stdio.h>
#include <conio.h>
int main()
{
    int r, c;
    printf("================================\n");
    printf("        DOLLAR STAR PATTERN      \n");
    printf("================================\n\n");

    for (r = 1; r <= 6; r++)
    {
        printf("        ");

        for (c = 1; c <= 10; c++)
        {
            printf("$ ");
        }

        printf("\n");
    }
    printf("\n================================\n");
    printf("          END OF PROGRAM         \n");
    printf("================================\n");

    getch();
    return 0;
}