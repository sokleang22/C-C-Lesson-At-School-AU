#include <stdio.h>
#include <conio.h>
int main()
{
    int r, c, n, m;
    // system("color 2");
    printf("Enter number of rows: ");
    scanf("%d", &n);
    printf("Enter number of columns: ");
    scanf("%d", &m);
    printf("\n");
    for (r = 1; r <= n; r++)
    {
        for (c = 1; c <= m; c++)
        {
            printf("$ ");
        }
        printf("\n");
    }
    getch();
    return 0;
}