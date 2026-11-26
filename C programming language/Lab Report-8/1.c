#include <stdio.h>
#include <math.h>

double factorial(int i);
double power(double x, int i);
int judgement(int i);

int main()
{
    double x;
    int i;
    double term;
    double sum=0;
    scanf("%lf", &x);
    for (i = 0; ; i++)
    {
        term = power(x, i) / factorial(i) * judgement(i);
        if (fabs(term) < 0.000001) break;
        sum += term;
    }
    printf("sin(x)=%f\n", sum);
    return 0;
}

double factorial(int i)
{
    double sum=1;
    int j;
    for (j = 1; j <= 2*i+1; j++)
    {
        sum *= j;
    }
    return sum;
}

double power(double x, int i)
{
    int j;
    double sum=1;
    for (j = 0; j < 2*i+1; j++)
    {
        sum *= x;
    }
    return sum;
}

int judgement(int i)
{
    int sum;
    if(i % 2 == 0) sum = 1;
    else sum = -1;
    return sum;
}
