#include<stdio.h>
int num(int x)
{
	if(x == 0)
	{
    	return 1;
	}
	if(x==1)
	{
		return 1;
	}
	else if(x==2)
	{
		return 2;
	}
	else if(x==3)
	{
		return 4;
	}else
	{
		return num(x-1)+num(x-2)+num(x-3);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d\n",num(n));
	return 0;
}
