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
    int w,m;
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

    for (w = 1; w < 6; w++)
    {
        if(a[0][5] < a[w][5])
            for (m = 0; m < 6; m++)
            {
                t=a[w][m];
                a[w][m]=a[0][m];
                a[0][m]=t;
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