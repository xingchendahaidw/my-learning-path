#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int x,y;
		scanf("%d %d",&x,&y);
		for(int i=0;i<=x;i++)
		{
			for(int j=0;j<=x;j++)
			{
				for(int k=0;k<=x;k++)
				{
					if((i+j+k)==x&&(3*i+2*j+k)==y)
					{
						printf("%d %d %d\n",i,j,k);
					}
				}
			}
		}
	}
	return 0;
}
