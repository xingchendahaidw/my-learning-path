#include<stdio.h>
int a[100005];
int findFirst(int a[], int left, int right, int x)
{
    if (left > right)
    {
        return -1;
    }
    int mid = left + (right - left) / 2;
    if (a[mid] == x)
    {
        int res = findFirst(a, left, mid - 1, x);
        if (res != -1)
        {
            return res;
        }
        return mid;
    }
    else if (a[mid] > x)
    {
        return findFirst(a, left, mid - 1, x);
    }
    else
    {
        return findFirst(a, mid + 1, right, x);
    }
}
int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    while (m--)
    {
        int x;
        scanf("%d", &x);
        int pos = findFirst(a, 0, n - 1, x);
        if (pos == -1)
        {
            printf("-1\n");
        }
        else
        {
            printf("%d\n", pos + 1);
        }
    }
    return 0;
}
