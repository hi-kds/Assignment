#include<stdio.h>
int main()
{
    char a[10]={0};
    char c;
    char t[10]={0};
    int i;
    int j=0;
    
    scanf("%9s", a);
    scanf(" %c", &c);

    for (i = 0; a[i] != '\0'; i++)
    {
        if(a[i] != c)
            t[j++] = a[i];
    }
    
    printf("%s\n", t);
    return 0;
}