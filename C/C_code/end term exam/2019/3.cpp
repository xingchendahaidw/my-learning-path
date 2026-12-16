#include<bits/stdc++.h>
using namespace std;
long long a[8][8],c[8][8];
void multMatrix(long long a[8][8],long long b[8][8],long long c[8][8],int n)
{
	long long temp[8][8]={0};
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			for(int t=0;t<n;t++)
			{
				temp[i][j]=temp[i][j]+a[i][t]*b[t][j];
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			c[i][j]=temp[i][j];
		}
	}

}
int main()
{
	int n,k;
	scanf("%d %d",&n,&k);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
			c[i][j]=a[i][j];
		}
	}
		for(int i=1;i<k;i++)
		{
			multMatrix(c,a,c,n);
		}

	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(j!=0)
			{
				printf(" ");
			}
			printf("%lld",c[i][j]);
		}
		printf("\n");
	}
	return 0;
}
