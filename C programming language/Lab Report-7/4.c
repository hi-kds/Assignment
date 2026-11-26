#include<stdio.h>
#include<string.h>

int main()
{
    char a[100] = {0};
    int i;
    int len, j = 1;

    scanf("%99s", a);
    len = strlen(a);

    if(len == 0)
    {
        printf("N/A");
        return 0;
    }

    for (i = 0; i < len / 2; i++)
    {
        if(a[i] != a[len - 1 - i])
        {
            j = 0;
            break;
        }
    }

    if(j)
        printf("是回文串");
    else
         printf("不是回文串");
    return 0;
}
