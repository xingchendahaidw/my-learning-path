#include<stdio.h>
struct student{
	char name[20];
	int a;
	int b;
	int c;
	int d;
	int e;
	int sum;
};
int main()
{
	int n;
	scanf("%d",&n);
	struct student s[105];
	for(int i=0;i<n;i++)
	{
		scanf("%s %d %d %d %d %d",s[i].name,&s[i].a,&s[i].b,&s[i].c,&s[i].d,&s[i].e);
		s[i].sum=s[i].a+s[i].b+s[i].c+s[i].d+s[i].e;
	}
	int idx_a=0,idx_b=0,idx_c=0,idx_d=0,idx_e=0,idx_sum=0;
	for(int i=0;i<n;i++)
	{
		if(s[idx_a].a<s[i].a)
		{
			idx_a=i;
		}
		if(s[idx_b].b<s[i].b)
		{
			idx_b=i;
		}
		if(s[idx_c].c<s[i].c)
		{
			idx_c=i;
		}
		if(s[idx_d].d<s[i].d)
		{
			idx_d=i;
		}
		if(s[idx_e].e<s[i].e)
		{
			idx_e=i;
		}
		if(s[idx_sum].sum<s[i].sum)
		{
			idx_sum=i;
		}
	}
	printf("%s %s %s %s %s %s\n",s[idx_a].name,s[idx_b].name,s[idx_c].name,s[idx_d].name,s[idx_e].name,s[idx_sum].name);
	return 0;
 } 
