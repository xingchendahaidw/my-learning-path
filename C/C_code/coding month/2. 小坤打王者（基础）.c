#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int max1=0,max2=0;
		for(int i=0;i<4;i++)
		{	
			int x;
			scanf("%d",&x); 
			if(x>max1)
			{
				max1=x;
			}
		}
		for(int i=0;i<4;i++)
		{	
			int x;
			scanf("%d",&x); 
			if(x>max2)
			{
				max2=x;
			}
		}
		int s;
		scanf("%d",&s);
		int sum=max1+max2;
		if(s-sum>160)
		{
			printf("Sad\n");
		}
		else
		{
			double ans=1.0*(s-sum)/10;
			if(ans<3.0)
			{
				ans=3.0;
			}
			printf("%.1lf\n",ans);
		}
	}
	return 0;
}
