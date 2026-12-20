#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=1;i<10;i++)
	{
		for(int j=0;j<10;j++)
		{
			int k=n-2*i-2*j;
			if(k>=0&&k<10)
			{
				printf("%d\n",i*10001+j*1010+k*100);
			}
		}
	}
	if(n%2=0)
	{
		for(int i=1;i<10;i++)
		{
			for(int j=0;j<10;j++)
			{
				int k=(n-2*i-2*j)/2;
				if(k>=0&&k<10)
				{
					printf("%d\n",i*100001+j*10010+k*1100);
				}
			}
		}
	}
	return 0;
}
