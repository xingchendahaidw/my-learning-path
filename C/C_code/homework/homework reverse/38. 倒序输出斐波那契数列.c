#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int a[50];
	for(int i=2;i<=45;i++)
	{
		a[0]=1;
		a[1]=1;
		a[i]=a[i-1]+a[i-2];
	}
	for(int i=n-1;i>=0;i--)
	{
		if(i!=n-1)
		{
			printf(" ");
		}
		printf("%d",a[i]);
	}
	printf("\n");
	return 0;
 } 
