#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	long long sum=0;
	for(int i=0;i<n;i++)
	{
		int x;
		scanf("%d",&x);
		sum+=x;
	}
	double ans=1.0*sum/n;
	printf("%.2f\n",ans);
	return 0;
 } 
