#include<stdio.h>
int a[4][4],b[4][4],ans[4][4];
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			ans[i][j]=a[i][0]*b[0][j]+a[i][1]*b[1][j]+a[i][2]*b[2][j];
		}
	}
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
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
