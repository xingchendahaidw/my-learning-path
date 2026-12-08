#include <stdio.h>

// 递归二分查找：在区间 [l, r] 找x，返回最左侧下标，找不到返回-1
int bin_search(int a[], int l, int r, int x)
{
    if (l > r)
        return -1;  

    int mid = (l + r) / 2;
    if (a[mid] == x)
    {
        int left_res = bin_search(a, l, mid - 1, x);
        if (left_res != -1)
            return left_res;
        else
            return mid;  
    }
    else if (a[mid] > x)
    {
        return bin_search(a, l, mid - 1, x);
    }
    else
    {
        return bin_search(a, mid + 1, r, x);
    }
}
int main()
{
    int N, M;
    scanf("%d %d", &N, &M);
    int a[110];
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    while (M--)
    {
        int x;
        scanf("%d", &x);
        int ans = bin_search(a, 0, N - 1, x);
        printf("%d\n", ans);
    }
    return 0;
}

