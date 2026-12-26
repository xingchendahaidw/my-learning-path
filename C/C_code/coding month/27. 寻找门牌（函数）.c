#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int found=0;
	for(int i=1;i<=10000;i++)
	{
		for(int j=1;j<=i;j++)
		{
			if((i*(i+1)/2-3*j)==n)
			{
				printf("%d %d\n",i,j);
				found=1;
				break;
			}
		}
		if(found)
		{
			break;
		}
	}
	if(!found)
	{
		printf("Impossible!\n");
	}
	return 0;
}
