#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	long long sum=0;
	int fac=1;
	for(int i=1;i<=n;i++)
	{	
		fac*=i;
		sum+=fac;
	}
	printf("%lld\n",sum);
	return 0;
}
