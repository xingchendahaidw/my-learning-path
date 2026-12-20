#include<stdio.h>
#include<stdlib.h>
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
		int max1=a[0];
		int max2=a[1];
		for(int i=0;i<m;i++)
		{
			if(abs(a[i])>abs(max1)||(abs(a[i])==abs(max1)&&a[i]>max1))
			{
				max2=max1;
				max1=a[i];
			}
			else if((abs(a[i])<abs(max1)&&abs(max2)<abs(a[i]))||(abs(max2)==abs(a[i])&&a[i]>max2))
			{
				max2=a[i];
			}
		}
		if(max2>max1)
		{
			int tmp=max1;
			max1=max2;
			max2=tmp;
		}
		printf("%d %d\n",max1,max2); 
	}
	return 0;
 } 
