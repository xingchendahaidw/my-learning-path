/*#include<stdio.h>
int a[50][50],max_row[50];
int main()
{
	int n,m;
	scanf("%d %d",&n,&m);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<n;i++)
	{
		max_row[i]=a[i][0];
		for(int j=0;j<m;j++)
		{
			if(a[i][j]>max_row[i])
			{
				max_row[i]=a[i][j];
			}
		}
	}
	int found=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			if(a[i][j]==max_row[i])
			{
				int is_col_min=1;
				for(int k=0;k<n;k++)
				{
					if(max_row[i]>a[k][j])
					{
						is_col_min=0;
						break;
					}
					
				}
				if(is_col_min)
				{
					printf("a[%d][%d]=%d\n",i,j,a[i][j]);
					found=1;
				}
			}
		}
	}
	if(!found)
	{
		printf("NO\n");
	}
	return 0;
}
#include<stdio.h>
int a[50][50],max_row[50],min_col[50];
int main()
{
	int n,m;
	scanf("%d %d",&n,&m);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<n;i++)
	{
		max_row[i]=a[i][0];
		for(int j=0;j<m;j++)
		{
			if(a[i][j]>max_row[i])
			{
				max_row[i]=a[i][j];
			}
		}
	}
	for(int j=0;j<m;j++)
	{
		min_col[j]=a[0][j];
		for(int i=0;i<n;i++)
		{
			if(a[i][j]<min_col[j])
			{
				min_col[j]=a[i][j];
			}
		}
	}
	int found=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			if(a[i][j]==max_row[i]&&a[i][j]==min_col[j])
			{
				printf("a[%d][%d]=%d\n",i,j,a[i][j]);
				found=1;
			}
		}
	}
	if(!found)
	{
		printf("NO\n");
	}
	return 0;
}
#include<stdio.h>
int a[1000],ans[1000],win[100];
int main()
{
	int n,w;
	scanf("%d %d",&w,&n);
	if(w%2==0)//检验是否为奇数 
	{
		printf("ERROR\n");
		return 0;
	}
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		ans[i]=a[i];
	}
	
	int half=w/2;
	for(int i=0;i<n;i++)
	{
		if(i-half<0||i+half>=n)
		{
			continue;
		}
		for(int j=0;j<w;j++)
		{
			win[j]=a[i-half+j];
		}
		for (int p = 0; p < w - 1; p++)
        {
            for (int q = 0; q < w - 1 - p; q++)
            {
                if (win[q] > win[q + 1])
                {
                    int t = win[q];
                    win[q] = win[q + 1];
                    win[q + 1] = t;
                }
            }
        }
        ans[i]=win[half];
	}
	for(int i=0;i<n;i++)
	{
		if(i!=0)
		{
			printf(" ");
		} 
		printf("%d",ans[i]);
	}
	return 0;
 } */
#include<stdio.h>
int arr[101][101],ans[101][101],core[100][100],flip_core[100][100];
int main()
{
	int x,h;
	scanf("%d %d",&x,&h);
	for(int i=0;i<x;i++)
	{
		for(int j=0;j<x;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	for(int i=0;i<h;i++)
	{
		for(int j=0;j<h;j++)
		{
			scanf("%d",&core[i][j]);
		}
	}
	for(int i=0;i<h;i++)
	{
		for(int j=0;j<h;j++)
		{
			flip_core[i][j]=core[h-i-1][h-j-1];
		}
	}
	int half=h/2;
	for(int i=0;i<x;i++)
	{
		for(int j=0;j<x;j++)
		{
			int sum=0;
			for(int p=0;p<h;p++)
			{
				for(int q=0;q<h;q++)
				{
					int ii=i-half+p;
					int jj=j-half+q;
					int val=0;
					if(ii>=0&&jj>=0&&ii<x&&jj<x)
					{
						val=arr[ii][jj];
					}
					sum+=flip_core[p][q]*val;
				}
			}
			ans[i][j]=sum;
		}
	}
	for(int i=0;i<x;i++)
	{
		for(int j=0;j<x;j++)
		{
			if(j!=0)
			{
				printf(" ");
			}
			printf("%d",ans[i][j]);
		}
		printf("\n");
	}
	return 0;
 } 
#include<stdio.h>
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	int a[m][n],b[m][n];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[m][n]);
		}
	}
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&b[m][n]);
		}
	}
	for(int )
}
 
