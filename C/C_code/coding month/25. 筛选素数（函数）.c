#include<stdio.h>
int isPrime(int x)
{
	int flag=1;
	if(x<2)
	{
		return 0;
	}
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			flag=0;
			break;
		}
	}
	return flag;
}
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int l,r;
		scanf("%d %d",&l,&r);
		int flag=0;
		for(int i=l;i<=r;i++)
		{
			if(isPrime(i))
			{
				if(flag!=0)
			{
				printf(" ");
			}
				printf("%d",i);
				flag=1;
			}
		}
		printf("\n");
	}
	return 0;
 } 
