#include <stdio.h>

int calculate(char a[]);

int main()
{
    char a[1000];
    int i = 0;

    if (!fgets(a, sizeof a, stdin))
    {
        return 1;
    }

    while (a[i] != '\0' && a[i] != '\n')
    {
        i++;
    }
    a[i] = '\0';

    printf("%d\n", calculate(a));
    return 0;
}

int calculate(char a[])
{
    int j = 0;
    while (a[j] != '\0')
    {
        j++;
    }
    return j;
}