/*#include<bits/stdc++.h>
using namespace std;
int num[10];
int main()
{
	for(int i=0;i<10;i++)
	{
		scanf("%d",&num[i]);
	}
	int i=1;
	while(1)
	{
		if(num[i]!=0)
		{
			num[i]--;
			printf("%d",i);
			break;
		}else 
		{
			i++;
		}
	}
	for(int i=0;i<10;i++)
	{
		while(num[i]>0)
		{
			printf("%d",i);
			num[i]--;
		}
	}
	return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int num[10];
int main()
{
	for(int i=0;i<10;i++)
	{
		cin>>num[i];
	}
	string s;
	for(int i=1;i<10;i++)
	{
		if(num[i]!=0)
		{
			num[i]--;
			s+=char('0'+i);
			break;
		}
	}
	for(int i=0;i<10;i++)
	{
		while(num[i]>0)
		{
			s+=char('0'+i);
			num[i]--;
		}
	}
	cout<<s<<endl;
	return 0;
	
}
