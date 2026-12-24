#include<stdio.h>
void PrintWord(int n)
{
	int j=0;
	for(int i=0;i<n;i++)
	{
		int x;
		scanf("%d",&x);
		for(j=1;j<=n;j++)
		{
			if(j%x==0)
			{
				printf("*");
			}
			else
			{
				printf(" ");
			}
		}
		printf("\n");
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	PrintWord(n);
	return 0;
}
