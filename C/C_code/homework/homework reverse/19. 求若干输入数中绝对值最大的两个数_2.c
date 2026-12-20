#include<stdio.h>
#include<stdlib.h>
int Better(int a,int b)
{
	int abs_a=abs(a);
	int abs_b=abs(b);
	int flag=1;
	if(abs_a<abs_b)
	{
		flag=0;
	}else if(abs_a==abs_b&&a<b)
	{
		flag=0;
	}
	return flag;
}
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int m;
		scanf("%d",&m);
		int a[105];
		for(int i=0;i<m;i++)
		{
			scanf("%d",&a[i]);
		}
		int idx1=0;
		int idx2=0;
		for(int i=0;i<m;i++)
		{
			if(Better(a[i],a[idx1]))
			{
				idx1=i;
			}
		}
		for(int i=0;i<m;i++)
		{
			if(i==idx1)
			{
				continue;
			}
			if(Better(a[i],a[idx2]))
			{
				idx2=i;
			}
		}
		if(a[idx1]<a[idx2])
		{
			int tmp=idx1;
			idx1=idx2;
			idx2=tmp;
		}
		printf("%d %d\n",a[idx1],a[idx2]);
	}
	return 0;
}
