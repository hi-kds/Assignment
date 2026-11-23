#include<stdio.h>
int main()
{
    int a[4][4];
    int w,m,q;
    int sum1=0,sum2=0;
    for (w = 0; w < 4; w++)
    {
        for (m = 0; m < 4; m++)
        {
            scanf("%d", &a[w][m]);
        }
    }
    for (q =0; q < 4; q++)
    {
         sum1 += a[q][q];
    }
     for (q =0; q < 4; q++)
    {
         sum2 += a[q][3-q];
    }
    printf("%d %d\n", sum1, sum2);
    return 0;
}