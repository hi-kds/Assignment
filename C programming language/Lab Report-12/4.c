#include <stdio.h>
#include <stdlib.h>

void sort(int *p, int n);

int main()
{
    int *p;
    int n;
    int i;
    double avg = 0;

    scanf("%d", &n);
    p = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    sort(p, n);

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
        avg += *(p + i);
    }
    printf("\n");
    printf("%.2f\n", avg / n);
    free(p);
    return 0;
}

void sort(int *p, int n)
{
    int i, j, temp;

    for (i = 0; i < n-1; i++)
    {
        for (j = 0; j < n-1-i; j++)
        {
            if (*(p+j) > *(p+j+1))
            {
                temp = *(p+j);
                *(p+j) = *(p+j+1);
                *(p+j+1) = temp;
            }
        }
    }
}