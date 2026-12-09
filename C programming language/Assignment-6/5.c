#include <stdio.h>

int comb(int n, int k);
void yanghui(int n);

int main()
{
    int n;

    scanf("%d", &n);
    yanghui(n);
    return 0;
}

int comb(int n, int k)
{
    if (k == 0 || k == n)
        return 1;
    return comb(n - 1, k - 1) + comb(n - 1, k);
}

void yanghui(int n)
{
    int i, j;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n - i - 1; j++)
            printf("  ");
        for (j = 0; j <= i; j++)
            printf("%4d", comb(i, j));
        printf("\n");
    }
}