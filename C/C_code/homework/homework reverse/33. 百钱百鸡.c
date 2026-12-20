#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int flag=0;
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n-i;j++)
		{
			int k=n-i-j;
			if(15*i+9*j+k==3*n)
			{
				printf("%d %d %d\n",i,j,k);
				flag=1;
			}
		}
	}
	if(!flag)
	{
		printf("NO\n");
	}
	return 0;
}
