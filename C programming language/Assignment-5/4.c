#include <stdio.h>

#define N 10

void sort(int a[]);

int main()
{
    int a[N];
    int i;

    for (i = 0; i < N; i++)
        scanf("%d", &a[i]);
    sort(a);

    for (i = 0; i < N; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}

void sort(int a[])
{
    int i, j, temp;

    for (i = 0; i < N-1; i++)
    {
        for (j = 0; j < N-1-i; j++)
        {
            if (a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}