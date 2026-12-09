#include <stdio.h>

void switchs(int n);

int i=0;
char a[100];

int main()
{
    int n;
    scanf("%d", &n);
    if(n < 0)
    {
        printf("N/A\n");
        return 0;
    }
    i = 0;
    switchs(n);
    a[2*i-1]='\0';
    printf("%s\n", a);
}

void switchs(int n)
{
    if(n > 9) switchs(n/10);
    a[2*i] = '0' + n % 10;
    a[2*i+1]= ' ';
    i++;
}