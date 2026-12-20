#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int x;
		scanf("%d",&x);
		int cnt=0;
		while(1)
		{
			if(x%2==1)
			{
				cnt++;
			}
			x/=2;
			if(x==1)
			{
				cnt++;
				break;
			}
			if(x==0)
			{
				break;
			}
		}
		printf("%d\n",cnt);
	}
	return 0;
}
