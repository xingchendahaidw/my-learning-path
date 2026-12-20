#include<stdio.h>
#include<math.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int a;
		scanf("%d",&a);
		if(a<0)
		{
			printf("error\n");
			continue;
		}
		if(a==0)
		{
			printf("0.00000\n");
			continue;
		 } 
		double x1=a*1.0;
		double x2; 
		while(1)
		{
			x2=0.5*(x1+a/x1);
			if(fabs(x1-x2)<0.00001)
			{
				break;
			}
			x1=x2;
		}
		printf("%.5f\n",x1);
	}
	return 0;
}
