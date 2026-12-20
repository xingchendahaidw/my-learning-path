#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int num;
		scanf("%d",&num);
		int a[100];
		int cnt=0;
		while(num>0)
		{
			a[cnt]=num%10;
			num/=10;
			cnt++;
		}
		for(int i=0;i<cnt;i++)
		{
			for(int j=0;j<cnt-i-1;j++)
			{
				if(a[j]<a[j+1])
				{
					int tmp=a[j];
					a[j]=a[j+1];
					a[j+1]=tmp;
				}
			}
		}
		for(int i=0;i<cnt;i++)
		{
			printf("%d",a[i]);
		}
		printf("\n");
	}
	return 0;
 } 
