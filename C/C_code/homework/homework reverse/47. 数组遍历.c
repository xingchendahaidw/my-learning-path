#include<stdio.h>
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	int a[15][15],dp[15][15];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	dp[0][0]=a[0][0];
	for(int i=1;i<m;i++)
	{
		dp[i][0]=dp[i-1][0]+a[i][0];
	 } 
	for(int j=1;j<n;j++)
	{
		dp[0][j]=dp[0][j-1]+a[0][j];
	 } 
	for(int i=1;i<m;i++)
	{
		for(int j=1;j<n;j++)
		{
			if(dp[i-1][j]<dp[i][j-1])
			{
				dp[i][j]=dp[i-1][j]+a[i][j];
			}else
			{
				dp[i][j]=dp[i][j-1]+a[i][j];
			}
		}
	}
	printf("%d\n",dp[m-1][n-1]);
	return 0;
}
