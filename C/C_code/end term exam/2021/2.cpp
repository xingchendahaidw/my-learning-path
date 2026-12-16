#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		string s;
		cin>>s;
		int len=s.size();
		if(len==1)
		{
			printf("no\n");
			continue;
		}
		int diff=0;
		int l=0;
		int r=len-1;
		while(l<r)
		{
			if(s[l]!=s[r])
			{
				diff++;
			}
			l++;
			r--;
		}
		if(diff==1)
		{
			printf("yes\n");
		}
		else
		{
			printf("no\n");
		}
	}
	return 0;
 } 
