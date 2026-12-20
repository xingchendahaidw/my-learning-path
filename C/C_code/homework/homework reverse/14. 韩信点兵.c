#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int a,b,c;
		scanf("%d %d %d",&a,&b,&c);
		int flag=0;
		for(int i=10;i<101;i++)
		{
			if(i%3==a&&i%5==b&&i%7==c)
			{
				printf("%d\n",i);
				flag=1;
				break;
			}
		}
		if(!flag)
		{
			printf("Impossible\n");
		}
	}
	return 0;
}
