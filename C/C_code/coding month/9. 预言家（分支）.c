#include<stdio.h>
#include<stdlib.h>
int arr[1005][1005];
int main()
{
	int n,a,b;
	scanf("%d %d %d",&n,&a,&b);
	int cnt=1;
	int ia=0,ib=0,ja=0,jb=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			arr[i][j]=cnt;
			if(cnt==a)
			{
				ia=i;
				ja=j;
			}
			if(cnt==b)
			{
				ib=i;
				jb=j;
			}
			cnt++;
		}
	}
	if(abs(ia-ib)+abs(ja-jb)==1)
	{
		printf("Yes\n");
	}
	else 
	{
		printf("No\n");
	}
	return 0;
}
