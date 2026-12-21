#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int a[5][5];
		for(int i=0;i<5;i++)
		{
			for(int j=0;j<5;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		int sum=0;
		for(int i=0;i<5;i++)
		{
			sum+=(a[i][i]+a[i][4-i]);
		}
		sum-=a[2][2];
		printf("%d\n",sum);
	}
	return 0;
}
