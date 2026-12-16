/*#include<stdio.h>
#define MAXN 20//Êä³öÑî»ÔÈý½Ç 
int a[MAXN][MAXN];
int main()
{
	int N;
	scanf("%d",&N);
	while(N--)
	{
		int n;
		scanf("%d",&n);
		for(int i=0;i<n;i++)
		{
			a[i][0]=1;
			a[i][i]=1;
			for(int j=1;j<i;j++)
			{
				a[i][j]=a[i-1][j-1]+a[i-1][j];
			}
		}
		for(i=0;i<num;i++)
		{
			for(int i=0;j<=i;j++)
			{
				if(i!=0)
				{
					printf(" ");
				}
				printf("%d",a[i][j]);
			}
			printf("\n");
		}
	}
	return 0;
}*/
#include<stdio.h>
struct Compelx
{
	long long a;
	long long b;
 };
 Complex add()
 




