#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int m;
		scanf("%d",&m);
		int a[105][105];
		for(int i=0;i<m;i++)
		{
			for(int j=0;j<m;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		int sum=0;
		for(int i=0;i<m;i++)
		{
			sum+=(a[i][i]+a[i][m-1-i]);
		}
		printf("%d\n",sum);
	}
	return 0;
}
