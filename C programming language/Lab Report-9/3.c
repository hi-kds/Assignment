#include <ctype.h>
#include <stdio.h>

void toLowerCase(char s[]);

int main()
{
    char s[1000];
    int i = 0;

    if (!fgets(s, sizeof s, stdin))
    {
        return 1;
    }

    while (s[i] != '\0' && s[i] != '\n')
    {
        i++;
    }
    s[i] = '\0';

    toLowerCase(s);
    printf("%s\n", s);
    return 0;
}

void toLowerCase(char s[])
{
    int i;

    for (i = 0; s[i] != '\0'; i++)
    {
        s[i] = (char)tolower((unsigned char)s[i]);
    }
}