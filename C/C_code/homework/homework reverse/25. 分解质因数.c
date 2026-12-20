#include<stdio.h>
#include<math.h>
int isPrime(int x)
{
	int flag=1;
	for(int i=2;i<=sqrt(x);i++)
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
	int k;
	scanf("%d",&k);
	while(k--)
	{
		int x;
		scanf("%d",&x);
		if(isPrime(x))
		{
			printf("%d\n",x);
		}else 
		{
			int flag=1;
		for(int i=2;i<=x;i++)
		{
			if(isPrime(i))
			{
				while(x%i==0)
				{
					if(!flag)
					{
						printf("*");
					}
					printf("%d",i);
					x/=i;
					flag=0;
				}
			}
		}
		printf("\n");
		}
	}
	return 0;
 } 
