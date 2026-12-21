#include<stdio.h>
int a[50][50],row_max[50];
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++)
    {
        for (int j = 0; j <m; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        row_max[i]=a[i][0];
        for (int j = 0; j<m; j++)
        {
            if(a[i][j]>row_max[i])
            {
                row_max[i]=a[i][j];
            }
        }
    }
    int found=0; 
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == row_max[i])
            {
                int is_col_min = 1;
                for (int k = 0; k < n; k++)
                {
                    if (a[k][j] < a[i][j])
                    {
                        is_col_min = 0;
                        break;
                    }
                }
                if (is_col_min)
                {
                    printf("a[%d][%d]=%d\n", i , j, a[i][j]);
                    found = 1;
                }
            }
        }
    }

    if (!found)
    {
        printf("NO\n");
    }
    return 0;
}
