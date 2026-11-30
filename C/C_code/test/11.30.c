#include<stdio.h>
int arr[6][6];
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        int sum=0;
        for(int i=0;i<5;i++)
        {
            for(int j=0;j<5;j++)
            {
                scanf("%d",&arr[i][j]);
            }
        }
        for(int i=0;i<5;i++)
        {
            sum+=arr[i][4-i]+arr[4-i][4-i];
        }
        sum-=arr[2][2];
        printf("%d",sum);

    }
    return 0;
}
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[1005];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // 选择排序：共 n-1 趟
    for (int i = 0; i < n - 1; i++)
    {
        int idx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] < a[idx])
            {
                idx = j;
            }
        }
        int temp = a[i];
        a[i] = a[idx];
        a[idx] = temp;
        for (int k = 0; k < n; k++)
        {
            if (k > 0)
                printf(" ");
            printf("%d", a[k]);
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>
int main()
{
    int row, col;
    scanf("%d %d", &row, &col);
    int a[105][105];

    // 按行优先读取矩阵
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }


    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (j > 0)
                printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    // 2. 逆时针回形遍历输出
    int top = 0, bottom = row - 1;
    int left = 0, right = col - 1;
    int first = 1; 

    while (top <= bottom && left <= right)
    {
        for (int i = top; i <= bottom; i++)
        {
            if (!first) printf(" ");
            printf("%d", a[i][left]);
            first = 0;
        }
        left++;
        if (left > right) break;

        for (int j = left; j <= right; j++)
        {
            if (!first) printf(" ");
            printf("%d", a[bottom][j]);
            first = 0;
        }
        bottom--;
        if (top > bottom) break;


        for (int i = bottom; i >= top; i--)
        {
            if (!first) printf(" ");
            printf("%d", a[i][right]);
            first = 0;
        }
        right--;
        if (left > right) break;

        for (int j = right; j >= left; j--)
        {
            if (!first) printf(" ");
            printf("%d", a[top][j]);
            first = 0;
        }
        top++;
    }
    printf("\n");

    return 0;
}

}
#include<stdio.h>
int arr[101][101],b[101][101];
int main ()
{
    int m,n;
    scanf("%d %d",&m,&n);
    if(m==0||n==0)
    {
        printf("NO\n");
    }else
    {
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                scanf("%d",&arr[i][j]);
            }
        }
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(j!=0)
                {
                    printf(" ");
                }
                printf("%d",arr[i][j]);
            }
            printf("\n");
        }
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                b[j][i]=arr[i][j];
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(j!=0)
                {
                    printf(" ");
                }
                printf("%d",b[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
#include<stdio.h>
int a[10][10],b[10][10];
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
        scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    int res = -1;
        int ang0 = 1;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (a[i][j] != b[i][j]) { ang0 = 0; break; }
        if (ang0)
        {
            res = 0;
        }
        else
        {
            int ang90 = 1;
            // 顺时针旋转90°公式：b[i][j] = a[n-1-j][i]
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    if (b[i][j] != a[n - 1 - j][i]) { ang90 = 0; break; }
            if (ang90)
            {
                res = 90;
            }
            else
            {
                int ang180 = 1;
                // 顺时针旋转180°公式：b[i][j] = a[n-1-i][n-1-j]
                for (int i = 0; i < n; i++)
                    for (int j = 0; j < n; j++)
                        if (b[i][j] != a[n - 1 - i][n - 1 - j]) { ang180 = 0; break; }
                if (ang180)
                {
                    res = 180;
                }
                else
                {
                    int ang270 = 1;
                    // 顺时针旋转270°公式：b[i][j] = a[j][n-1-i]
                    for (int i = 0; i < n; i++)
                        for (int j = 0; j < n; j++)
                            if (b[i][j] != a[j][n - 1 - i]) { ang270 = 0; break; }
                    if (ang270)
                    {
                        res = 270;
                    }
                }
            }
        }
        printf("%d\n", res);
    return 0;
    
}
