#include<stdio.h>
int main()
{
	int n,w;
	scanf("%d %d",&n,&w);
	while(n--)
	{
		long long v,s;
		scanf("%lld %lld",&v,&s);
		if(v>s*w)
		{
			printf("NO\n");
		}else 
		{
			printf("Yes\n");
		}
	}
	return 0;
 } 
