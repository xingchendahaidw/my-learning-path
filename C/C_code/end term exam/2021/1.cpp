#include<bits/stdc++.h>
using namespace std;
int ans[100];
int main()
{
	int n;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	int cnt=0;
	for(int i=0;i<n;i++)
	{
		if(arr[i]%3==0)
		{
			ans[cnt]=arr[i];
			cnt++;
		}
	}
	int res=ans[0];
	for(int i=0;i<cnt;i++)
	{
		if(ans[i]<res)
		{
			res=ans[i];
		}
	}
	if(cnt==0)
	{
		printf("Null\n");
	}else
	{
		printf("%d\n",res);
	}
	return 0;
} 
