#include<stdio.h>
int main()
{
	double a;
	scanf("%lf",&a);
	int ans=0;
	if(a>0)
	{
		ans=(int)(a+0.5);
	}else
	{
		ans=(int)(a-0.5);
	}
	printf("%d\n",ans);
	return 0;
}

