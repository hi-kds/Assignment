#include <stdio.h>

void cut(char s[], int k, int m);

int main()
{
    char s[1000];
    int i = 0;
    int k;
    int m;

    if (!fgets(s, sizeof s, stdin))
    {
        return 1;
    }

    while (s[i] != '\0' && s[i] != '\n')
    {
        i++;
    }
    s[i] = '\0';

    if (scanf("%d%d", &k, &m) != 2 || k < 1 || m < 0)
    {
        return 1;
    }

    cut(s, k, m);
    printf("%s\n", s);
    return 0;
}

void cut(char s[], int k, int m)
{
    int length = 0;
    int start;
    int i;

    while (s[length] != '\0')
    {
        length++;
    }

    start = k - 1;
    if (start >= length || m == 0)
    {
        return;
    }

    if (m >= length - start)
    {
        s[start] = '\0';
        return;
    }

    for (i = start; i <= length - m; i++)
    {
        s[i] = s[i + m];
    }
}