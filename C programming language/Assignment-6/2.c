#include <stdio.h>

long power(int x, int n);

int main()
{
    int x, n;
    int i;
    int sign = 1;
    long sum = 0;

    scanf("%d %d", &x, &n);
    for (i = 1; i <= n; i++)
    {
        sum += sign * power(x, i);
        sign = -sign;
    }
    printf("%ld\n", sum);
    return 0;
}

long power(int x, int n)
{
    static long result = 1;

    if (n == 1)
        result = x;
    else
        result *= x;
    return result;
}