#include <stdio.h>
int main ()
{
    int a;
    if (scanf("%d", &a) != 1 || a <= 0) {
        printf("N/A\n");
        return 0;
    }

    do {
        printf("%d", a % 10);
        a /= 10;
    } while (a > 0);
    printf("\n");
    return 0;
}