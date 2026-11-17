#include <stdio.h>
int main()
{
    int a, b, i, w;
    int m[1000];

    for (a = 2; a <= 1000; a++)
    {
        b = 0;
        w = 0;

        for (i = 1; i <= a / 2; i++)
        {
            if (a % i == 0)
            {
                m[w] = i;
                b += i;
                w++;
            }
        }

        if (b == a)
        {
            printf("\n%d = ", a);
            for (i = 0; i < w; i++)
            {
                if (i > 0)
                {
                    printf(" + ");
                }
                printf("%d", m[i]);
            }
            printf("\n\n");
        }
    }

    return 0;
}