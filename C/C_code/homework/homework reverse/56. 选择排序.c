#include<stdio.h>
int a[1005];
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n-1;i++)
	{
		int idx=i;
		for(int j=i+1;j<n;j++)
		{
			if(a[idx]>a[j])
			{
				idx=j;
			}
		}
		if(i!=idx)
		{
			int tmp=a[i];
			a[i]=a[idx];
			a[idx]=tmp;
		}
		for(int j=0;j<n;j++)
		{
			if(j!=0)
			{
				printf(" ");
			}
			printf("%d",a[j]);
		}
		printf("\n");
	}
	return 0;
}
