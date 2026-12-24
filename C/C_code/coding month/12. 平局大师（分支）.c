#include<stdio.h>
int main()
{
	int x,y;
	scanf("%d %d",&x,&y);
	int ans=3-x-y;
	if(x!=y)
	{
		if(ans>=0&&ans<=2)
	{
		printf("%d\n",ans);
	}else 
	{
		printf("-1\n");
	}
	}else
	{
		printf("%d\n",x);
	}
	return 0;
 } 
