#include<stdio.h>
int main()
{
	int m;
	scanf("%d",&m);
	while(m--)
	{
		int cnt=0;
		int sum=0;
		while(1)
		{
			int x;
			scanf("%d",&x);
			sum+=x;
			cnt++;
			if(x==0)
			{
				break;
			}
		}
		int ans=cnt*(cnt+1)/2-sum;
		printf("%d\n",ans);
	}
	return 0;
}
