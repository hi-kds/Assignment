#include <stdio.h>

int judgement(int x);

int main()
{
    int i;
    for (i = 200; i <= 3000; i++)
    {
         if(judgement(i))
            printf("%d\n", i);
    }
    return 0;
}

int judgement(int x)
{
    int org = x;
    int temp = 0;
    while (x > 0)
    {
        temp = temp * 10 + x % 10;
        x /= 10;
    }
    return temp == org;
}