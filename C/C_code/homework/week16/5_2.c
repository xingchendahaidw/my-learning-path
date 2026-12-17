#include<stdio.h>
#include<stdlib.h> 
struct student {
	char name;
	int chinese;
	int math;
	int english;
	int sum;
};
int main()
{
	int n;
	scanf("%d",&n);
	struct student s[1005];
	for(int i=0;i<n;i++)
	{
		scanf(" %c %d %d %d",&s[i].name,&s[i].chinese,&s[i].math,&s[i].english);
		s[i].sum=s[i].chinese+s[i].math+s[i].english;
	}
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(abs(s[i].chinese-s[j].chinese)<=5&&abs(s[i].math-s[j].math)<=5&&abs(s[i].english-s[j].english)<=5&&abs(s[i].sum-s[j].sum)<=10)
			{
				printf("%c %c\n",s[i].name,s[j].name);
			}
		}
	}
	return 0; 
}
