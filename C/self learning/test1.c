#include<stdio.h>
#define MAXN 10001
int arr[MAXN],res[MAXN];
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	int cnt=0;
	for(int i=0;i<n;i++)
	{
		int is_exist=0;
		for(int j=0;j<cnt;j++)
		{
			if(res[j]==arr[i])
			{
				is_exist=1;
				break;
			}
			
		}
		if (!is_exist)
        {
            res[cnt++] = arr[i];
        }
	}
	
	for(int i=0;i<cnt-1;i++)
	{
		for(int j=0;j<cnt-1-i;j++)
		{
			if(res[j+1]<res[j])
			{
			int temp=res[j+1];
			res[j+1]=res[j];
			res[j]=temp;
			}
		}
	}
	printf("%d\n",cnt); 
	for(int i=0;i<cnt;i++)
	{
		if(i>0)
		{
			printf(" ");
		}
		printf("%d",res[i]);
	}
	return 0;
}
