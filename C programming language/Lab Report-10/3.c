#include <stdio.h>

void print(int n);

int main()
{
    int n;

    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("N/A\n");
        return 0;
    }

    print(n);
    return 0;
}

void print(int n)
{
    static int first = 0;
    static int second = 1;

    printf("%d", first);
    if (n > 1)
    {
        printf(" ");
        int next = first + second;
        first = second;
        second = next;
        print(n - 1);
    }
    else
    {
        printf("\n");
        first = 0;
        second = 1;
    }
}