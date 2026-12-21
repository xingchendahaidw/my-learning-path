#include<stdio.h>
int ans[105][105];
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	if(m==0||n==0)
	{
		printf("NO\n");
		return 0;
	}
	int a[105][105];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
			ans[j][i]=a[i][j];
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
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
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
