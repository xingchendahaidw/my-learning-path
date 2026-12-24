#include<stdio.h>
int main()
{
	long long x,y;
	scanf("%lld %lld",&x,&y);
	while(y!=0)
	{
		long long tmp=x%y;
		x=y;
		y=tmp;
	}
	printf("%lld\n",x);
	return 0;
 } 
