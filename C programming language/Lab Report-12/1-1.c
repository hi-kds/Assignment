#include <stdio.h>

int main()
{
    int arr[3][4] = {{11,22,33,44},{12,13,14,15},{55,66,77,88}};

    int i, j;
    int *p;
    p = &arr[0][0];
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%d ", *(p + i*4 + j));
        }
        printf("\n");
    }
    return 0;
}