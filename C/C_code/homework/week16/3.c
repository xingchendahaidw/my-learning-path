#include<stdio.h>
#include<string.h> 
struct Student {
    char name[20];
    int id;    
    int math;
    int chinese;
    int sum;   
};
int main()
{
	int n;
	scanf("%d",&n);
	struct Student s[10];
	for(int i=0;i<n;i++)
	{
		scanf("%s %d %d %d",s[i].name,&s[i].id,&s[i].math,&s[i].chinese);
		s[i].sum=s[i].chinese+s[i].math;
	}
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-1-i;j++)
		{
			int swap=0;
			if(s[j].sum<s[j+1].sum)
			{
				swap=1;
			}else if(s[j].sum==s[j+1].sum&&s[j].id>s[j+1].id)
			{
				swap=1;
			}
			if(swap)
			{
				struct Student tmp=s[j];
				s[j]=s[j+1];
				s[j+1]=tmp;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		printf("%s %d\n",s[i].name,s[i].sum);
	}
	return 0;
} 
