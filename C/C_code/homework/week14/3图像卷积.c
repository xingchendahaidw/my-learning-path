#include <stdio.h>
#define MAXN 105

int main()
{
    int x, h;
    scanf("%d %d", &x, &h);
    int img[MAXN][MAXN];
    int kernel[MAXN][MAXN];
    int rot_kernel[MAXN][MAXN];
    int res[MAXN][MAXN];

    // 读取 x*x 的图像矩阵
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < x; j++)
        {
            scanf("%d", &img[i][j]);
        }
    }
    // 读取 h*h 的卷积核
    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < h; j++)
        {
            scanf("%d", &kernel[i][j]);
        }
    }

    // 步骤1：卷积核旋转180度
    for (int p = 0; p < h; p++)
    {
        for (int q = 0; q < h; q++)
        {
            rot_kernel[p][q] = kernel[h - 1 - p][h - 1 - q];
        }
    }

    int half = h / 2;  // 卷积核半长（中心到边界距离）
    // 步骤2：遍历输出矩阵每个位置，计算卷积
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < x; j++)
        {
            int sum = 0;
            // 遍历旋转后的卷积核每一个元素
            for (int p = 0; p < h; p++)
            {
                for (int q = 0; q < h; q++)
                {
                    // 计算卷积核对应到原图的坐标
                    int ii = i - half + p;
                    int jj = j - half + q;
                    int val = 0;
                    // 在原图范围内才取像素值，超出则补0
                    if (ii >= 0 && ii < x && jj >= 0 && jj < x)
                    {
                        val = img[ii][jj];
                    }
                    sum += rot_kernel[p][q] * val;
                }
            }
            res[i][j] = sum;
        }
    }

    // 输出结果矩阵
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < x; j++)
        {
            if (j > 0)
                printf(" ");
            printf("%d", res[i][j]);
        }
        printf("\n");
    }
    return 0;
}
