#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	scanf("%d",&n);
	long long a[10005];
	for(int i=0;i<n;i++)
	{
		scanf("%lld",&a[i]);
	}
	long long sum=0;
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			sum+=(abs(a[i]-a[j]));
		}
	}
	printf("%lld\n",sum);
	return 0;
 } 
