#include<stdio.h>
int main()
{
	long long sum=0;
	long long mult=1;
	for(int i=0;i<32;i++)
	{
		int x;
		scanf("%d",&x);
		sum+=mult*x;
		mult*=2;
	}
	printf("%lld\n",sum);
	return 0;
}
