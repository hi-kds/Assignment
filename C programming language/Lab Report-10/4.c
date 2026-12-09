#include <stdio.h>

void tohex(unsigned n);

int main()
{
    unsigned n;
    scanf("%u", &n);
    if(n < 0)
    {
        printf("N/A\n");
        return 0;
    }
    tohex(n);
    printf("\n");
    return 0;
}

void tohex(unsigned n)
{
    int m;
    if(n > 15) tohex(n / 16);
    m = n % 16;
    if(m < 10) printf("%c", '0' + m);
    else printf("%c", 'A' + m - 10);
}