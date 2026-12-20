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
	int t;
	scanf("%d",&t);
	while(t--)
	{
		int n;
		scanf("%d",&n);
		for(int i=2;i<=n;i++)
		{
			if(isPrime(i))
			{
				if(i!=2)
				{
					printf(" ");
				}
				printf("%d",i);
			}
		}
		printf("\n");
	}
	return 0;
}
