#include <stdio.h>
#include <stdlib.h>

void miniMaxSum(int *, long long *, long long *);

int main()
{
    int i;
    long long sum_max, sum_min;
    long long *max_p = &sum_max, *min_p = &sum_min;
    int *arr = malloc(5 * sizeof(int));
    for (i = 0; i < 5; i++)
    {
        scanf("%d", arr + i);
    }
    miniMaxSum(arr, max_p, min_p);
    printf("%lld %lld\n", sum_min, sum_max);
    return 0;
}

void miniMaxSum(int *arr, long long *max_p, long long *min_p)
{
    /***********Begin***********/
    int i;
    long long total = 0;
    int max_val, min_val;

    max_val = *arr;
    min_val = *arr;
    for (i = 0; i < 5; i++)
    {
        total += *(arr + i);
        if (*(arr + i) > max_val)
            max_val = *(arr + i);
        if (*(arr + i) < min_val)
            min_val = *(arr + i);
    }
    *min_p = total - max_val;
    *max_p = total - min_val;
    /***********End***********/
}