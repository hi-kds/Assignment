#include <stdio.h>

int judgement(int x);

int main()
{
    int i;

    for (i = 1000; i <= 9999; i++)
    {
        if (judgement(i))
            printf("%d\n", i);
    }

    return 0;
}

int judgement(int x)
{
    int org=x;
    int temp;
    int sum=0;
    while (x > 0)
    {
        temp = x % 10;
        x /= 10;
        sum = sum * 10 + temp;
    }
    return sum == org * 9;
}