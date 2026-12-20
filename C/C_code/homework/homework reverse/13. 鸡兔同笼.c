#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int x,y;
		scanf("%d %d",&x,&y);
		int flag=0;
		for(int i=0;i<x;i++)
		{
			int j=x-i;
			if((2*i+4*j)==y)
			{
				printf("%d %d\n",i,j);
				flag=1;
				break;
			}
		 } 
		 if(!flag)
		 {
		 	printf("error\n");
		 }	
	}
	return 0;
}
