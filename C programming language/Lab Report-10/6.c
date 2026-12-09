#include <stdio.h>

int search(int x, int low, int high);
int a[100];

int main()
{
    int n, x, i, t;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &x);
    printf("%d\n", search(x, 0, n - 1));
    return 0;
}

int search(int x, int low, int high)
{
    int mid;
    if(low > high) return -1;
    mid = (low + high) / 2;
    if(a[mid] == x) return mid;
    else if(x > a[mid]) return search(x, mid + 1, high);
    else return search(x, low, mid - 1);
}