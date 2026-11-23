#include <stdio.h>
#define N 10
int main()
{
    int a[N];
    int i,w,t;
    int f;
    for (i = 0; i < N; i++)
    scanf("%d", &a[i]);

    for (i = 0; i < N - 1; i++)
    {
        f = 0;
        for (w = 0; w < N - i - 1; w++)
            if (a[w] > a[w + 1])
            {
                t = a[w];
                a[w] = a[w + 1];
                a[w + 1] = t;
                f = 1;
            }
        if (f == 0)break;
    }

    for (i = 0; i < N; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}