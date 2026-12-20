#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	while(t--)
	{
		int m,n;
		scanf("%d %d",&m,&n);
		int org_m=m;
		int org_n=n;
		while(n>0)
		{
			int tmp=m%n;
			m=n;
			n=tmp;
		}
		int ans=org_m*org_n/m;
		printf("%d\n",ans);
	}
	return 0;
}
