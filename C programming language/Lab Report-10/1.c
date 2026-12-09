#include <stdio.h>

int recursion(int n);

int main()
{
    int n;
    scanf("%d", &n);
    if(n < 1)
    {
        printf("N/A\n");
        return 0;
    }
    printf("%d", recursion(n));
    return 0;
}

int recursion(int n)
{
    if(n==1) return 1;
    else return n*recursion(n-1);
}