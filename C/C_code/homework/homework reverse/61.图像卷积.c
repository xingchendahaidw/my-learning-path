#include<stdio.h>
int a[105][105],ans[105][105],cor[105][105],flip[105][105];
int main()
{
	int x,h;
	scanf("%d %d",&x,&h);
	for(int i=0;i<x;i++)
	{
		for(int j=0;j<x;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<h;i++)
	{
		for(int j=0;j<h;j++)
		{
			scanf("%d",&cor[i][j]);
		}
	}
	int len=h/2;
	for(int i=0;i<h;i++)
	{
		for(int j=0;j<h;j++)
		{
			flip[i][j]=cor[h-i-1][h-j-1];
		}
	}
	for(int i=0;i<x;i++)
	{
		for(int j=0;j<x;j++)
		{
			int sum=0;
			for(int m=0;m<h;m++)
			{
				for(int n=0;n<h;n++)
				{
					int ii=i-len+m;
					int jj=j-len+n;
					int val=0;
					if(ii>=0&&ii<x&&jj>=0&&jj<x)
					{
						val=a[ii][jj]*flip[m][n];
					}
					sum+=val;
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
