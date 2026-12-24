#include<stdio.h>
struct killer{
	char name[25];
	int rate;
};
int main()
{
	int n,m;
	scanf("%d %d",&n,&m);
	struct killer k[1005];
	for(int i=0;i<n;i++)
	{
		scanf("%s %d",k[i].name,&k[i].rate);
	}
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-i-1;j++)
		{
			if(k[j].rate<k[j+1].rate)
			{
				struct killer tmp=k[j];
				k[j]=k[j+1];
				k[j+1]=tmp;
			}
		}
	}
	printf("%s\n",k[m].name);
	return 0;
 } 
