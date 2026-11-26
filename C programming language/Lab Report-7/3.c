#include<stdio.h>
#define N 10 
int main()
{
    int a[N][N] = {0};
    int i,j;
    int t2;
    int is_min=1;
    int is_print=0;
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < N; i++)
    {
        t2=0;
        is_min = 1;
        for (j = 1; j < N; j++)
        {
            if(a[i][j] > a[i][t2])
                t2=j;
        }
       for (j = 0; j < N; j++)
       {
            if(a[j][t2] < a[i][t2])
            {
                is_min = 0;
                break;
            }
       }
       if(is_min) 
            {
                printf("鞍点：a[%d][%d]=%d\n", i, t2 ,a[i][t2]);
                is_print = 1;
            }
        }
    if(is_print == 0)
        printf("无鞍点\n");
    
    return 0;
}

