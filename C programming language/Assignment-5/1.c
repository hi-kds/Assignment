#include <stdio.h>
#define PI 3.1415926535

double calculate(double r, double d, double h);

int main()
{
    double h,d,r;
    scanf("%lf %lf %lf", &r, &d, &h);
    printf("%.2f", calculate(r, d, h));
    return 0;
}

double calculate(double r, double d, double h)
{
    double v;
    v = PI * h * ((d/2)*(d/2)  - r*r);
    return v;
}