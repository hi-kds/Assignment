#include <stdio.h>

void sort(int *pa, int *pb, int *pc);

int main()
{
    int a, b, c;

    scanf("%d%d%d", &a, &b, &c);
    sort(&a, &b, &c);
    printf("%d %d %d", a, b, c);
    return 0;
}

void sort(int *pa, int *pb, int *pc)
{
    int temp;

    if (*pa > *pb)
    {
        temp = *pa;
        *pa = *pb;
        *pb = temp;
    }
    if (*pa > *pc)
    {
        temp = *pa;
        *pa = *pc;
        *pc = temp;
    }
    if (*pb > *pc)
    {
        temp = *pb;
        *pb = *pc;
        *pc = temp;
    }
}