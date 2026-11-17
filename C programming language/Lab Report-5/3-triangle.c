#include<stdio.h>
int main()
{
    int n;
    int w,m;
    scanf("%d", &n);
    if(n <= 0){printf("N/A\n");return 0;}
    for (w = 1; w <= n; w++)
    {
        for (m = 1; m <= n-w; m++)
        {
            printf(" ");
        }

        for (m = 1; m <= 2*w-1; m++)
        {
            printf("*");
        }

        for (m = 1; m <= n-w; m++)
        {
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}