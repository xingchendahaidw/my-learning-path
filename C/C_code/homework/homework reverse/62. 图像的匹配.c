#include<stdio.h>
int a[15][15],b[15][15];
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	int found=0;
	for(int i=0;i<=m+n-2;i++)
	{
		for(int j=0;j<m;j++)
		{	
			int flag=1;
			int k=i-j;
			if(k < 0 || k >= n)
			{
    			continue;
			}
			for(int x=0;x<m;x++)
			{
				for(int y=0;y<n;y++)
				{
					int ii=(x+j)%m;
					int jj=(y+k)%m;
					if(a[x][y]!=b[ii][jj])
					{
						flag=0;
						break;
					}
				}				
			}
			if(flag)
			{
				printf("%d\n",i);
				return 0;
			}
		}
	}
	if(!found)
	{
		printf("No\n");
	}
	return 0;
 } 
