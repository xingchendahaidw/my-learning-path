#include <stdio.h>

int main(void)
{
    int m, n;
    // 多组输入，循环读取直到文件结束
    while (scanf("%d %d", &m, &n) == 2)
    {
        int grid[35][35];    // 存储网格，0=通路，1=障碍
        long long dp[35][35] = {0}; // dp[i][j]：走到(i,j)的路径总数
        int i, j;

        // 读取m行n列的网格数据
        for (i = 0; i < m; i++)
        {
            for (j = 0; j < n; j++)
            {
                scanf("%d", &grid[i][j]);
            }
        }

        // 起点本身就是障碍，直接0条路径
        if (grid[0][0] == 1)
        {
            printf("0\n");
            continue;
        }

        dp[0][0] = 1;

        // 初始化第一行：只能从左边依次走过来
        for (j = 1; j < n; j++)
        {
            if (grid[0][j] == 0)
                dp[0][j] = dp[0][j - 1];
            else
                dp[0][j] = 0; // 障碍点无法到达
        }

        // 初始化第一列：只能从上面依次走下来
        for (i = 1; i < m; i++)
        {
            if (grid[i][0] == 0)
                dp[i][0] = dp[i - 1][0];
            else
                dp[i][0] = 0;
        }

        // 动态规划填充剩余格子
        for (i = 1; i < m; i++)
        {
            for (j = 1; j < n; j++)
            {
                if (grid[i][j] == 1)
                {
                    dp[i][j] = 0; // 障碍点路径数为0
                }
                else
                {
                    // 路径数 = 从上方来的路径 + 从左方来的路径
                    dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
                }
            }
        }

        printf("%lld\n", dp[m - 1][n - 1]);
    }
    return 0;
}

