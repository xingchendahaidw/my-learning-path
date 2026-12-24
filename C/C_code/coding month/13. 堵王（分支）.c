#include<stdio.h>
int main()
{
	long long n,m;
	scanf("%lld %lld",&n,&m);
	if(m>6*n||n>m)
	{
		printf("No\n");
	}else
	{
		printf("Yes\n");
	}
	return 0;
}
