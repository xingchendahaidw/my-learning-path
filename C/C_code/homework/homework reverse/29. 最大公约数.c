#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	while(t--)
	{
		int m,n;
		scanf("%d %d",&m,&n);
		while(n>0)
		{
			int tmp=m%n;
			m=n;
			n=tmp;
		}
		printf("%d\n",m);
	}
	return 0;
}
