#include <stdio.h>

int gcd(int a, int b);
int lcm(int a, int b);

int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    printf("gcd:%d\tlcm:%d\n", gcd(a, b), lcm(a, b));
    return 0;
}

int gcd(int a, int b)
{
    int t;
    if(a < 0) a = -a;
    if(b < 0) b = -b;
    while (b != 0)
    {
        t = a % b;
        a=b;
        b=t;
    }
    return a;
}

int lcm(int a, int b)
{
    int res;
    if(a < 0) a = -a;
    if(b < 0) b = -b;
    if(a == 0 || b == 0)
        return 0;
    res=a/gcd(a, b)*b;
    return res;
}