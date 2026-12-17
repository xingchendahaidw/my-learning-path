#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	while(t--)
	{
		int n;
		scanf("%d",&n);
		int sum=0;
		int max=0;
		for(int i=0;i<n;i++)
		{
			int x=0;
			scanf("%d",&x);
			sum+=x;
			if(max<x)
			{
				max=x;
			}
		}
		double aver=1.0*sum/n;
		printf("%d %.2lf\n",max,aver);
	}
	return 0;
}
