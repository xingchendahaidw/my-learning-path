#include<stdio.h>
int isA(int x)
{
	int flag=1;
	int cnt1=0;
	int cnt0=0;
	while(x!=0)
	{
		if(x%2==0)
		{
			cnt0++;
		}
		else
		{
			cnt1++;
		}
		x/=2;
	}
	if(cnt1<cnt0)
	{
		flag=0;
	}
	return flag;
}
int main()
{
	int l,r;
	scanf("%d %d",&l,&r);
	int cnt_a=0;
	int cnt_b=0;
	for(int i=l;i<=r;i++)
	{
		if(isA(i))
		{
			cnt_a++;
		}else 
		{
			cnt_b++;
		}
	}
	printf("%d %d\n",cnt_a,cnt_b);
	return 0;
 } 
