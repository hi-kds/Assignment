#include <stdio.h>
#include <string.h>

void Concatenated(char s1[], char s2[]);

char s1[199];
char s2[100];

int main()
{
    scanf("%99s", s1);
    scanf("%99s", s2);
    Concatenated(s1, s2);
    printf("%s\n", s1);
    return 0;
}

void Concatenated(char s1[], char s2[])
{
    int len;
    len=strlen(s1);
    strcpy(s1 + len, s2);
}