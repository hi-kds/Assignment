#include <stdio.h>
int main()
{
    int m,k;
    int a[32];
    int i=0;
    scanf("%d", &m);
    scanf("%d", &k);

    if (k < 2 || k > 9){printf("N/A\n");return 0;}

    if (m == 0)
        a[i++] = 0;

    while (m > 0)
    {
        a[i++] = m % k;
        m = m / k;
    }

    for (i = i - 1; i >= 0; i--)
        printf("%d", a[i]);
    printf("\n");

    return 0;
}