#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int x;
		scanf("%d",&x);
		while(x%2==0)
		{
			x/=2;	
		}
		while(x%3==0)
		{
			x/=3;	
		}
		while(x%5==0)
		{
			x/=5;	
		}
		if(x==1)
		{
			printf("true\n");
		}else
		{
			printf("false\n");
		}
	}
	return 0;
}
