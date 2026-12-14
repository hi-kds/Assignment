#include <stdio.h>

double mean(int (*p)[4]);

int main()
{
    int a[3][4];
    int i,j;
    for (i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("%.2f", mean(a));
    return 0;
}

double mean(int (*p)[4])
{
    double sum=0;
    int n=0;
    int i,j;
    for (i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            sum = sum+ (*(*(p+i)+j) - sum)/ (n + 1);
            n++;
        }
    } 
    return sum;
}