#include <stdio.h>
#include <stdlib.h>

char *my_strcat(char *d, char *s);

int main()
{
    char pa[100];
    char pb[100];
    char pc[200]="";
    gets(pa);
    gets(pb);
    my_strcat(pc, pa);
    my_strcat(pc, pb);
    printf("%s", pc);
    return 0;
}

char *my_strcat(char *d, char *s)
{
    char *p = d;
    while(*p != '\0')
    p++;

    while(*s != '\0')
    {
        *p = *s;
        p++;
        s++;
    }
    *p = '\0';
    return d;
}