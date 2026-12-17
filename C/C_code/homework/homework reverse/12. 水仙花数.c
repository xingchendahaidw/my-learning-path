#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	while(t--)
	{
		int m,n;
		scanf("%d %d",&m,&n);
		int flag=0;
		for(int i=m;i<=n;i++)
		{
			int sum=0;
			int tmp=i;
			while(tmp>0)
			{
				int val=tmp%10;
				sum+=val*val*val;
				tmp/=10; 
			}
			if(sum==i)
			{
				flag=1;
				printf("%d ",i);
			}
		}
		if(!flag)
		{
			printf("-1");
		}
		printf("\n");
	}	
	return 0;
}
