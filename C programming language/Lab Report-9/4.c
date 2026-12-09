#include <stdio.h>

#define MAX 100

void addMatrix(int m, int n, int a[MAX][MAX],
               int b[MAX][MAX], int c[MAX][MAX]);

int main()
{
    int a[MAX][MAX];
    int b[MAX][MAX];
    int c[MAX][MAX];
    int m;
    int n;
    int i;
    int j;

    if (scanf("%d%d", &m, &n) != 2 ||
        m < 1 || m > MAX || n < 1 || n > MAX)
    {
        return 1;
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (scanf("%d", &a[i][j]) != 1)
            {
                return 1;
            }
        }
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (scanf("%d", &b[i][j]) != 1)
            {
                return 1;
            }
        }
    }

    addMatrix(m, n, a, b, c);

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (j > 0)
            {
                printf(" ");
            }
            printf("%d", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}

void addMatrix(int m, int n, int a[MAX][MAX],
               int b[MAX][MAX], int c[MAX][MAX])
{
    int i;
    int j;

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}