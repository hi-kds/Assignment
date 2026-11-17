#include <stdio.h>
int main()
{
    int n;
    int i,m,q,w;
    scanf("%d", &n);
    if(n <= 0){printf("N/A\n");return 0;}
    m=n;
    for ( i = 1; i <= n; i++)
    { 
        for (q = 1; q <= m-1; q++)
        {
            printf(" ");
        }

        for ( w = 1; w <= n; w++)
        {
            printf("*");
        }
        
        printf("\n");

        m--;
    }
    return 0;
}