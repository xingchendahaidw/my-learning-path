#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int sum1=0;
	int sum2=0;
	int sum3=0;
	for(int i=1;i<=n;i++)
	{
		sum1+=i;
	}
	int i=n;
	while(i)
	{
		sum2+=i;
		i--;
	}
	i=n;
	do{
		sum3+=i;
		i--;
	}while(i);
	printf("%d\n%d\n%d\n",sum1,sum2,sum3);
	return 0;
 } 
