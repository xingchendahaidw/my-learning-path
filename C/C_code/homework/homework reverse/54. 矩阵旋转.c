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
	int is0=1;
	int is90=1;
	int is180=1;
	int is270=1;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(a[i][j]!=b[i][j])
			{
				is0=0;
				break;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(a[i][j]!=b[j][n-1-i])
			{
				is90=0;
				break;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(a[i][j]!=b[n-1-i][n-1-j])
			{
				is180=0;
				break;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(a[i][j]!=b[n-1-j][i])
			{
				is270=0;
				break;
			}
		}
	}
	if(is0)
	{
		printf("0\n");
	}else if(is90)
	{
		printf("90\n");
	}else if(is180)
	{
		printf("180\n");
	}else if(is270)
	{
		printf("270\n");
	}
	else{
		printf("-1\n");
	}
	return 0;
}

