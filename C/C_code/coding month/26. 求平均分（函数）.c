#include<stdio.h>
int main()
{
	int n,m;//n选手个数，m评委个数 
	scanf("%d %d",&n,&m);
	while(n--)
	{
		int sum=0;
		int x=0;
		for(int i=0;i<m;i++)
		{
			scanf("%d",&x);
			sum+=x;
		}
		double ans=1.0*sum/m;
		printf("%.2f\n",ans);
	 } 
	 return 0;
}
