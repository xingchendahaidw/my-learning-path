#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int a;
		scanf("%d",&a);
		for(int i=a;i<=a+4;i++)
		{
			for(int j=a;j<=a+4;j++)
			{
				if(i==j)
				{
					continue;
				}
				for(int k=a;k<=a+4;k++)
				{
					if(j==k||i==k)
					{
						continue;
					}
					for(int l=a;l<=a+4;l++)
					{
						if(k==l||l==i||l==j)
						{
							continue;
						}
						for(int m=a;m<=a+4;m++)
						{
							if(k==m||m==i||m==j||m==l)
						{
							continue;
						}
						printf("%d%d%d%d%d\n",i,j,k,l,m);
						}
					}
				}
			}
		}
	}
	return 0;
 } 
