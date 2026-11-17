#include <stdio.h>
int main()
{
    int h[3];
    int a[100][3];
    int i, j, n = 0;

    for (h[0] = 1; h[0] < 100; h[0]++)
    {
        for (h[1] = 1; h[0] + h[1] < 100; h[1]++)
        {
            h[2] = 100 - h[0] - h[1];

            if (h[2] % 2 == 0 &&
                3 * h[0] + 2 * h[1] + h[2] / 2 == 100)
            {
                for (j = 0; j < 3; j++)
                {
                    a[n][j] = h[j];
                }
                n++;
            }
        }
    }

    printf("共有%d种方案\n", n);
    for (i = 0; i < n; i++)
    {
        printf("大马%d匹 小马%d匹 马驹%d匹\n",
               a[i][0], a[i][1], a[i][2]);
    }

    return 0;
}

// 法2 for嵌套