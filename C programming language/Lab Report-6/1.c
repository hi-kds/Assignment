#include <stdio.h>
#include <math.h>
#define N 10
int main()
{
    double grade[N];
    double average;
    int count=0;
    int i;
    double s=0;
    double sum=0;
    for (i = 0; i < N; i++)
    {
        scanf("%lf", &grade[i]);
        if(grade[i] < 0){printf("N/A\n");return 0;}
        sum += grade[i];
    }
    average = sum/N;

    for (i = 0; i < N; i++)
    s += (grade[i] - average) * (grade[i] - average);

    s = sqrt(s / N);

    for (i = 0; i < N; i++)
    if (grade[i] > average) count++;

    printf("平均分=%.2f\n", average);
    printf("标准差=%.2f\n", s);
    printf("高于平均分%d人\n", count);
    return 0;
}