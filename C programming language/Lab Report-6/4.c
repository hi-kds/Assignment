#include <stdio.h>
#define N 10
int main()
{
    int a[N];
    int i,w,x;
    for (i = 0; i < N; i++)
    {
        scanf("%d", &x);
        for (w = i; w > 0; w--)
        {
            if (a[w - 1] > x)
                a[w] = a[w - 1];
            else
                break;
        }
        a[w] = x;
    }

    for (i = 0; i < N; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}