#include<stdio.h>
#include<math.h>
int main()
{
	double a;
	scanf("%lf",&a);
	int sign=0;
	int ans=0;
	if(a>0)
	{
		sign=1;
	}else 
	{
		sign=-1;
	}
	a=fabs(a);
	ans=sign*(int)(a+0.5);
	printf("%d\n",ans);
	return 0;
 } 
