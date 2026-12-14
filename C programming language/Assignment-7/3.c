#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int *p;
    int i;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("N/A\n");
        return 0;
    }
    p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf("N/A\n");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        if(scanf("%d", &p[i]) != 1)
        {
            printf("N/A\n");
            free(p);
            return 0;
        }
    }
    for (i = n-1; i >= 0; i--)
    {
        printf("%d", p[i]);
        if(i) printf(" ");
        else printf("\n");
    }
    free(p);
    return 0;
}