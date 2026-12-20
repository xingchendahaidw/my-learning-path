#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int x;
		scanf("%d",&x);
		if(x>=100&&x<1000)
		{
			int a;
			while(x>0)
			{
				a=x%10;
				printf("%d",a);
				if(x>=10)
				{
					printf(",");
				}
				x/=10;
			}
			printf("\n");
		}else 
		{
			printf("illegal\n");
		}
	}
	return 0;
 } 
