#include <stdio.h>
int main()
{
    char s1[100], s2[100];
    int i=0;

    scanf("%99s", s1);
    scanf("%99s", s2);

    while (s1[i] != '\0' && s1[i] == s2[i])
    {
        i++;
    }

    printf("%d\n", (unsigned char)s1[i] - (unsigned char)s2[i]);
    return 0;
}