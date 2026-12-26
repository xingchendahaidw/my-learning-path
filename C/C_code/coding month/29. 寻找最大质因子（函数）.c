#include<stdio.h>
int isPrime(int x)
{
	int isprime=1;
	if(x<2)
	{
		isprime=0;
	}
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			isprime=0;
			break;
		}
	}
	return isprime;
}
int main()
{
	int l,r;
	scanf("%d %d",&l,&r);
	for(int i=l;i<=r;i++)
	{
		int max=0;
		if(isPrime(i))
		{
			max=i;
		}else
		{
			for(int j=2;j<i;j++)
			{
				if(isPrime(j)&&(i%j==0))
				{
					max=j;
				}
			}
		}
		if(i!=l)
		{
			printf(" ");
		}
		printf("%d",max);
	}
	printf("\n");
	return 0;
}
