#include<stdio.h>
int main()
{
	char ch;
	int n;
	scanf("%c %d",&ch,&n);
	char str[70][70];
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<2*n-1;j++)
		{
			if(j==n-1+i||j==n-1-i)
			{
				str[i][j]=ch;
			} else
			{
			 	str[i][j]='*';
			}
		}
	}
	for(int j=0;j<2*n-1;j++)
	{
		str[n-1][j]=ch;
	}
	for(int i=0;i<=n-1;i++)
	{
		for(int j=0;j<2*n-1;j++)
		{
			printf("%c",str[i][j]);
		}
		printf("\n");
	}
	return 0;
 } 
