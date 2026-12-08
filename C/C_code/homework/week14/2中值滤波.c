#include <stdio.h>
int main()
{
    int w, n;
    scanf("%d %d", &w, &n);

    // 窗口宽度不是奇数，直接输出ERROR
    if (w % 2 == 0)
    {
        printf("ERROR\n");
        return 0;
    }

    int a[1005], res[1005];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int half = w / 2; // 窗口半长，即中心到边界的距离

    for (int i = 0; i < n; i++)
    {
        int left = i - half;
        int right = i + half;

        // 窗口越界（元素不足w个），保留原值
        if (left < 0 || right >= n)
        {
            res[i] = a[i];
        }
        else
        {
            int tmp[1005];
            for (int k = 0; k < w; k++)
            {
                tmp[k] = a[left + k];
            }
            for (int p = 0; p < w - 1; p++)
            {
                for (int q = 0; q < w - 1 - p; q++)
                {
                    if (tmp[q] > tmp[q + 1])
                    {
                        int t = tmp[q];
                        tmp[q] = tmp[q + 1];
                        tmp[q + 1] = t;
                    }
                }
            }
            // 取排序后中间位置的数作为中值
            res[i] = tmp[half];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (i > 0)
            printf(" ");
        printf("%d", res[i]);
    }
    printf("\n");

    return 0;
}