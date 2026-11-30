/*#include<stdio.h>
int arr[10];
int main()
{
    for(int i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    int index_min=0,index_max=9;
    for(int i=0;i<10;i++)
    {
        if(arr[index_min]>arr[i])index_min=i;
        if(arr[index_max]<arr[i])index_max=i;
    }
    int tmp;
    tmp=arr[0];
    arr[0]=arr[index_min];
    arr[index_min]=tmp;
    tmp=arr[9];
    arr[9]=arr[index_max];
    arr[index_max]=tmp;
    for(int i=0;i<10;i++)
    {
        if(i!=0)printf(" ");
        printf("%d",arr[i]);
    }
    printf("\n");
}
#include <stdio.h>
#define maxsize 100000
int arr[maxsize];
int main() 
{
    int n, i,j, N;
    scanf("%d", &N);
    for (j = 0; j < N; j++) 
    {
        scanf("%d", &n);  // 有 n 个数据
        for (i = 0; i < n; i++) 
        {
            scanf("%d", &arr[i]);  // 读入 a[i]
        }
        for ( i = 0; i <n; i++)
        {
            int cnt=0;
            for(int k=0;k<n;k++)
            {
                if(arr[i]==arr[k])
                {
                    cnt++;
                }
            }
            if(cnt==1)break;
        }
        printf("%d\n",arr[i]);
    }
    return 0;
}
#include<stdio.h>
#define MAXN 1001
int a[MAXN][MAXN],b[MAXN][MAXN];
int main()
{
    int n;
    scanf("%d",&n);
    for (int  i = 0; i <n; i++)
    {
        for (int  j = 0; j<n; j++)
        {
            scanf("%d",&a[i][j]);
            b[j][i]=a[i][j];
        }
    }
    for (int  i = 0; i <n; i++)
    {
        for (int  j = 0; j <n; j++)
        {
            if(j!=0)printf(" ");
            printf("%d",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
    return 0;
}*/
#include<stdio.h>
#define MAXN 11
int arr[MAXN][MAXN];
int main ()
{
    int n;
    scanf("%d",&n);
    while (n--)
    {
        int m;
        scanf("%d",&m);
        int num=1;
        for(int s=0;s<m;s++)
        {
            for(int i=s;i>=0;i--)
            {
                int j=s-i;
                arr[i][j]=num;
                num++;
            }
        }
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < m - i; j++)
            {
                if (j > 0)
                    printf(" ");
                printf("%d", arr[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}