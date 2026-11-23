// 以第三题为例
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void print(int a[][6])
{
    int w,m;
    for (w = 0; w < 6; w++)
    {
        for (m = 0; m < 6; m++)
        {
            printf("a[%d][%d]=%d", w, m, a[w][m]);
            printf(" ");
        }
        printf("\n");
    }
}

int main()
{
	srand((unsigned)time(NULL));
    int a[6][6];
    int w,m,q;
    int sum=0;
    int t;
    for (w = 0; w < 6; w++)
    {
        sum=0;
        for (m = 0; m < 5; m++)
        {
            a[w][m] = 10 + rand() % 91;
            sum += a[w][m];
        }
        a[w][5] = sum/5;
    }
    
    print(a);

    // 平均值参与调换
    for (w = 0; w < 6; w++)
    {
        for (q = 0; q < 5; q++)
        {
                for (m = 1; m < 6; m++)
            {
                if(a[w][m-1] > a[w][m])
                {
                    t=a[w][m];
                    a[w][m]=a[w][m-1];
                    a[w][m-1]=t;
                }
            }
        }
    }
    
    
    for(w = 0; w < 2; w++)
        printf(" \n");
    printf("调换后\n");
    for(w = 0; w < 2; w++)
        printf(" \n");
    print(a);
    
    return 0;
}