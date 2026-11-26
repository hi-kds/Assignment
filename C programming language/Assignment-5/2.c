#include <stdio.h>

int judgement(int x);

int main()
{
    int i;
    for (i = 100; i <= 999; i++)
    {
        if(judgement(i))
            printf("%d\n", i);
    }
    return 0;
}

int judgement(int x)
{
    int org=x;
    int j;
    int n;
    int power=0;
    int sum=0,temp=1;

    while (x > 0)
    {
        power++;
        x /= 10;
    }
    
    x = org;
    while (x > 0)
    {
        n = x % 10;
        x /= 10;
        for (j = 0; j < power; j++)
            temp *= n;
        sum += temp;
        temp=1;
    }
    return sum == org;
}