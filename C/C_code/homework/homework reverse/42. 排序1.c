#include<stdio.h>
int main()
{
	int a[10];
	for(int i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	int idx_max=0;
	int idx_min=0;
	for(int i=0;i<10;i++)
	{
		if(a[idx_max]<a[i])
		{
			idx_max=i;
		}
		if(a[idx_min]>a[i])
		{
			idx_min=i;
		}
	}
	if(idx_min == 9)
	{
    	idx_min = idx_max;
	}
	int tmp=a[idx_max];
	a[idx_max]=a[9];
	a[9]=tmp;
	tmp=a[idx_min];
	a[idx_min]=a[0];
	a[0]=tmp;
	for(int i=0;i<10;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n"); 
	return 0;
 } 
