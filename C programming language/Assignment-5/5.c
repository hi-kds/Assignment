#include <stdio.h>

#define M 3
#define N 10

void sort(int a[M][N]);

int main()
{
    int a[M][N];
    int i, j;

    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    sort(a);

    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}

void sort(int a[M][N])
{
    int i, j, k, temp;

    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N-1; j++)
        {
            for (k = 0; k < N-1-j; k++)
            {
                if (a[i][k] > a[i][k+1])
                {
                    temp = a[i][k];
                    a[i][k] = a[i][k+1];
                    a[i][k+1] = temp;
                }
            }
        }
    }
}