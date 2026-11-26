#include<stdio.h>
int main()
{
    int a[5][5] = {0};
    int i,j;
    int sum1=0,sum2=0;
    int t1=0,t2=0;
    
    for (i = 0; i < 5; i++)
    {
            for (j = 0; j < 5; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < 5; i++)
    {
        sum1 += a[i][i] + a[i][4-i];

        if(i > 0 && a[t1][t2] < a[i][i])
        {
            t1 = i;
            t2 = i;
        }
    
        if(a[t1][t2] < a[i][4-i])
        {
            t1 = i;
            t2 = 4-i;
        }   
        if(i % 2 == 0) 
            sum2 += a[i][i] + a[i][4-i];
    }

    sum1 -= a[2][2];
    sum2 -= a[2][2];

    printf("对角线之和=%d\n", sum1);
    printf("下标偶数对角线之和=%d\n", sum2);
    printf("最大元素a[%d][%d]=%d\n", t1, t2, a[t1][t2]);
    return 0;
}