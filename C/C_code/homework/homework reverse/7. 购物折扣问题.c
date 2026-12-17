#include<stdio.h>
int main()
{
	int money;
	scanf("%d",&money);
	if(money>=0&&money<500)
	{
		printf("%d\n",money*9/10);
	}else if(money>=500&&money<1000)
	{
		printf("%d\n",money*8/10);
	}else if(money>=1000)
	{
		printf("%d\n",money*7/10);
	}
	return 0;
 } 
