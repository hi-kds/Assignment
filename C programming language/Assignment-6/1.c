#include <stdio.h>

void swap();

int a, b;

int main()
{
    scanf("%d %d", &a, &b);
    swap();
    printf("%d %d\n", a, b);
    return 0;
}

void swap()
{
    int temp;

    temp = a;
    a = b;
    b = temp;
}