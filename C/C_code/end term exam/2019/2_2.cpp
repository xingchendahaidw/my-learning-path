/*#include<bits/stdc++.h>
using namespace std;
int main()
{
	set<int>s;
	int n;
	scanf("%d",&n);
	while(n--)
	{
		int x;
		scanf("%d",&x);
		s.insert(x);
	}
	printf("%d",s.size());
	return 0;
}*/
#include<stdio.h>
int main()
{
	int arr[201]={0};
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		int x;
		scanf("%d",&x);
		arr[x+100]++;
	}
	int cnt=0;
	for(int i=0;i<202;i++)
	{
		if(arr[i]!=0)
		{
			cnt++;
		}
	}
	printf("%d",cnt);
	return 0;
} 

