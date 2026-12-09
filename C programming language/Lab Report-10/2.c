#include <stdio.h>

double legendre(int n, double x);

int main()
{
    int n;
    double x;
    scanf("%lf %d", &x, &n);
    if(n < 0)
    {
        printf("N/A\n");
        return 0;
    }
    printf("%g\n", legendre(n, x));
    return 0;
}

double legendre(int n, double x)
{
    if(n == 0) return 1;
    if(n == 1) return x;
    return ((2*n-1)*x*legendre(n-1, x) - (n-1)*legendre(n-2, x)) / n;
}