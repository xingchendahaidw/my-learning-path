#include<stdio.h>
int main()
{
	int n,id;
	scanf("%d %d",&n,&id);
	float a[1000];
	float sum=0.0;
	for(int i=0;i<n;i++)
	{
		scanf("%f",&a[i]);
		sum+=a[i];
	}
	float aver=sum/n;
	
 } 
