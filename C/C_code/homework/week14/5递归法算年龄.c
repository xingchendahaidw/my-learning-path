#include <stdio.h>

// 递归函数：求第n个小伙伴的年龄
int get_age(int n, int a, int k)
{
    // 递归边界：第1号小伙伴年龄为a
    if (n == 1)
        return a;
    // 递归关系：第n号 = 第n-1号年龄 + k
    return get_age(n - 1, a, k) + k;
}

int main()
{
    int n, a, k;
    scanf("%d %d %d", &n, &a, &k);

    // 输入合法性判断
    if (n < 2 || n > 100 || a <= 0 || a > 100 || k <= 0 || k > 100)
    {
        printf("Wrong Number\n");
    }
    else
    {
        printf("%d\n", get_age(n, a, k));
    }
    return 0;
}
