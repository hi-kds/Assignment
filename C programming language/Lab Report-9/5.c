#include <stdio.h>

#define MAX 10000

int findLast(int a[], int n, int x);

int main()
{
    int n;
    int a[MAX];
    int x;
    int i;

    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX)
    {
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            return 1;
        }
    }

    if (scanf("%d", &x) != 1)
    {
        return 1;
    }

    printf("%d\n", findLast(a, n, x));
    return 0;
}

int findLast(int a[], int n, int x)
{
    int low = 0;
    int high = n;
    int mid;

    while (low < high)
    {
        mid = low + (high - low) / 2;
        if (a[mid] <= x)
        {
            low = mid + 1;
        }
        else
        {
            high = mid;
        }
    }

    if (low > 0 && a[low - 1] == x)
    {
        return low - 1;
    }
    return -1;
}