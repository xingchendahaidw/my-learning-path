#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int max;
		int min;
		for(int i=0;i<4;i++)
		{
			int x;
			scanf("%d",&x);
			if(max<x||i==0)
			{
				max=x;
			}
			if(i==0||min>x)
			{
				min=x;
			}
		}
		printf("%d %d\n",max,min);
	}
	return 0;
 } 
