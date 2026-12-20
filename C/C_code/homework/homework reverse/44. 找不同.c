#include<stdio.h>
int main()
{
	int N;
	scanf("%d",&N);
	while(N--)
	{
		int n;
		scanf("%d",&n);
		int a[1005];
		for(int i=0;i<n;i++)
		{
			scanf("%d",&a[i]);
		}
		for(int i=0;i<n;i++)
		{
			int flag=1;
			for(int j=0;j<n;j++)
			{
				
				if(i==j)
				{
					continue;
				}
				if(a[i]==a[j])
				{
					flag=0;
					break;	
				}
			}
			if(flag)
			{
				printf("%d\n",a[i]);
			}
		}
	}
	return 0;
 } 
