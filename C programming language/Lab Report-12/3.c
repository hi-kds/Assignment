#include <stdio.h>

int main()
{
    char *month[] = { "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December" };
    /***********Begin***********/
    int x;
    int m = 0;
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    scanf("%d", &x);
    while (x > days[m])
    {
        x -= days[m];
        m++;
    }
    printf("%s\n", month[m]);
    /***********End***********/
    return 0;
}