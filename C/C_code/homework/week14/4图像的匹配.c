#include <stdio.h>
#define MAX 15

int A[MAX][MAX], B[MAX][MAX];
int m, n;

// 检查：A右移r次、下移d次之后，是否和B完全匹配
int check(int r, int d)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            // 下移d次：新i行来自原 (i-d+m)%m 行
            int ai = (i - d + m) % m;
            // 右移r次：新j列来自原 (j-r+n)%n 列
            int aj = (j - r + n) % n;
            if (A[ai][aj] != B[i][j])
            {
                return 0;
            }
        }
    }
    return 1;
}

int main()
{
    scanf("%d%d", &m, &n);
    // 读取矩阵A
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }
    // 读取矩阵B
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    int min_step = 999;
    // 枚举所有可能的右移次数r（0~n-1，右移n次等于没移动）
    for (int r = 0; r < n; r++)
    {
        // 枚举所有可能的下移次数d（0~m-1，下移m次等于没移动）
        for (int d = 0; d < m; d++)
        {
            if (check(r, d))
            {
                int total = r + d;
                if (total < min_step)
                {
                    min_step = total;
                }
            }
        }
    }

    if (min_step == 999)
        printf("No\n");
    else
        printf("%d\n",min_step);
    return 0;
}
