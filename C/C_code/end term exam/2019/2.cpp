/*#include<bits/stdc++.h>
using namespace std;//C”Ô—‘∞Ê 
int main()
{
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	} 
	int cnt=0;
	int num[205]={0};
	for(int i=0;i<n;i++)
	{
		num[a[i]+100]++;
	}
	for(int i=0;i<201;i++)
	{
		if(num[i]!=0)
		{
			cnt++;
		}
	}
	printf("%d\n",cnt);
	return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	scanf("%d",&n);
	set<int> s;
	for(int i=0;i<n;i++)
	{
		int x;
		scanf("%d",&x);
		s.insert(x);
	}
	printf("%d",s.size());
	return 0;
} 

