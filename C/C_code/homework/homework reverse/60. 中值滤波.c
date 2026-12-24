#include<stdio.h>
int main()
{
	int w,n;
	scanf("%d %d",&w,&n);
	if(w%2==0)
	{
		printf("ERROR\n");
		return 0;
	}
	int a[10005],ans[10005];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	int len=w/2;
	int win[1005];
	for(int i=0;i<n;i++)
	{
		if(i<len||i+len>=n)
		{
			ans[i]=a[i];
			continue;
		}
		for(int j=0;j<w;j++)
		{
			win[j]=a[i-len+j];
		}
		for(int j=0;j<w-1;j++)
		{
			for(int k=0;k<w-j-1;k++)
			{
				if(win[k+1]<win[k])
				{
					int tmp=win[k+1];
					win[k+1]=win[k];
					win[k]=tmp;
				}
			}
		}
		ans[i]=win[len];
	}
	for(int i=0;i<n;i++)
	{
		if(i!=0)
		{
			printf(" ");
		}
		printf("%d",ans[i]);
	}
	printf("\n");
	return 0;
}
