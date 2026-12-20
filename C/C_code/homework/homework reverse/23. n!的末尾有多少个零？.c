#include<stdio.h>
int main()
{
	int k;
	scanf("%d",&k);
	while(k--)
	{
		int x;
		scanf("%d",&x);
		int cnt=0;
		for(int i=1;i<=x;i++)
		{
			int tmp=i;
			while(tmp%5==0)
			{
				tmp/=5;
				cnt++;
			}
		}
		printf("%d\n",cnt);
	}
	return 0;
}
