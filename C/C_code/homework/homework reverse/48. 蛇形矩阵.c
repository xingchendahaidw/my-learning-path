#include<stdio.h>
int a[10][10];
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int m;
		scanf("%d",&m);
		int cnt=0;
		for(int i=0;i<m;i++)
		{
			for(int j=0;j<=i;j++)
			{	
				cnt++;
				a[i-j][j]=cnt;
			}
		}
		for(int i=0;i<m;i++)
		{
			for(int j=0;j<m-i;j++)
			{
				if(j!=0)
				{
					printf(" ");
				}
					printf("%d",a[i][j]);
			}
			printf("\n");
		}
	}
	return 0;
}
