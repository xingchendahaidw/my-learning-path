#include<stdio.h>
int main()
{
	int x,y;
	while(1)
	{
		scanf("%d %d",&x,&y);
		if(x==0||y==0)
		{
			return 0;
		}
		int time=0;
		int cnt=1;
		int finished=0;
		while(x>y)
		{
			int tmp=cnt;
			while(tmp--)
			{
				x-=y;
				time++;
				if(x==0)
				{
					finished=1;
					break;
				}
				if(x<y)
				{
					break;
				}
			}
			if(finished)
			{
				break;	
			}
			time++;
			cnt++;
		 } 
		if(!finished)
		{
			time++;
		}
		printf("%d\n",time);
	}
	return 0;
}
