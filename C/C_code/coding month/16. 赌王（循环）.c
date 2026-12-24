#include<stdio.h>
int a[1000005];
int main()
{
	long long n,k;
	scanf("%lld %lld",&n,&k);
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++)
	{
		if(i<n-k)
		{
			a[i]=a[i+k];
		}else
		{
			a[i]=0;
		}
	}
	for(int i=0;i<n;i++)
	{
		if(i!=0)
		{
			printf(" ");
		}
		printf("%d",a[i]);
	}
	printf("\n");
	return 0;
}
