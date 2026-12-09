#include <stdio.h>

void mystrcat(char *s1, char *s2);

int main()
{
    char s1[160];
    char s2[80];

    scanf("%s%s", s1, s2);
    mystrcat(s1, s2);
    printf("%s\n", s1);
    return 0;
}

void mystrcat(char *s1, char *s2)
{
    while (*s1)
        s1++;
    while (*s2)
    {
        *s1 = *s2;
        s1++;
        s2++;
    }
    *s1 = '\0';
}