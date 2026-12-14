#include <stdio.h>
# define N 100

void maopao(int *p, int n);
void xuanze(int *p, int n);

int main()
{
    int n,i;
    int a[N];

    if(scanf("%d", &n) != 1 || n <= 0 || n >= 100)
    {
        printf("N/A\n");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        if(scanf("%d", &a[i]) != 1)
        {
            printf("N/A\n");
            return 0;
        }
    }
    
    maopao(a, n);
    // xuanze(a, n);

    for (i = 0; i < n; i++)
    {
        printf("%d", a[i]);
        if(i == n-1)
            printf("\n");
        else printf(" ");
    }
    return 0;
}

void maopao(int *p, int n)
{
    int i,j;
    int temp;
    for (i = 0; i < n-1; i++)
    {
        int flag=1;
        for(j = 0; j < n-i-1; j++)
        {
            if(*(p + j) > *(p + j + 1))
            {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
                flag=0;
            }
        }
        if(flag) break;
    }
}

void xuanze(int *p, int n)
{
    int i,j;
    int temp;
    for (i = 0; i < n-1; i++)
    {
        int min = i;
        for(j = i; j < n-1; j++)
        {
            if(*(p + min) > *(p + j +1))
            min = j+1;
        }
        if(min != i)
        {
            temp = *(p + i);
            *(p + i) = *(p + min);
            *(p + min) = temp;
        }
    }
}