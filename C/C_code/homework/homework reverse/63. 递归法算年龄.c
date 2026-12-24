#include<stdio.h>
int age(int x,int y,int z)
{
	if(x==1)
	{
		return z;
	}
	return (age(x-1,y,z)+y);
}
int main()
{
	int n,a,k;
	scanf("%d %d %d",&n,&a,&k);
	if(n<2||n>100||a<=0||a>100||k<=0||k>100)
	{
		printf("Wrong Number\n");
		return 0;
	}
	printf("%d\n",age(n,k,a));
	return 0;
}
