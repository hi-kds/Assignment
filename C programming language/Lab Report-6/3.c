#include <stdio.h>
#define N 10
int main()
{
    char a[N];
    int t;
    int i,w,m;
    for (i = 0; i < N; i++)
    scanf(" %c", &a[i]);

    for (i = 0; i < N - 1; i++)
    {
        m = i;
        for (w = i + 1; w < N; w++)
            if (a[w] > a[m])m = w;

        if (m != i)
        {
            t = a[m];
            a[m] = a[i];
            a[i] = t;
        }
    }

    for (i = 0; i < N; i++)
        printf("%c ", a[i]);
    printf("\n");
    return 0;
}