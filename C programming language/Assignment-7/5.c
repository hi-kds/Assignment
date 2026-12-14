#include <stdio.h>
#include <stdlib.h>

int Min(int *p, int n);
int Max(int *p, int n);

int main()
{
    int n, flag;
    int *a;
    int i;
    int (*MinMax)(int *, int);
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("N/A\n");
        return 0;
    }
    a = (int *)malloc(n * sizeof(int));
    if(a == NULL)
    {
        printf("N/A\n");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        if(scanf("%d", &a[i]) != 1)
        {
            printf("N/A\n");
            free(a);
            return 0;
        }
    }
    if(scanf("%d", &flag) == 1)
    {
        MinMax = (flag == 1) ? Min : Max;
        if(flag == 1)
            printf("Min=%d\n", MinMax(a, n));
        else if(flag == 0)
            printf("Max=%d\n", MinMax(a, n));
        else
            printf("N/A\n");
    }
    else
        printf("N/A\n");

    free(a);
    return 0;
}

int Min(int *p, int n)
{
    int min = *p;
    int i;
    for (i = 1; i < n; i++)
    {
        if(*(p + i) < min)
            min = *(p + i);
    }
    return min;
}

int Max(int *p, int n)
{
    int max = *p;
    int i;
    for (i = 1; i < n; i++)
    {
        if(*(p + i) > max)
            max = *(p + i);
    }
    return max;
}