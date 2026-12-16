#include<stdio.h>
#include <string.h>
struct student{
    char name[21];
    int sno;
    double chinese;
    double english;
    double math;
    double sum;
};
int main()
{
	int n;
	scanf("%d",&n);
	struct student s[100]={0
	};
	for(int i=0;i<n;i++)
	{
		scanf("%s %d %lf %lf %lf",s[i].name,&s[i].sno,&s[i].chinese,&s[i].english,&s[i].math);
		s[i].sum=s[i].chinese+s[i].english+s[i].math;
	}
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-i-1;j++)
		{
			if(s[j].sum<s[j+1].sum)
			{
				struct student tmp=s[j];
				s[j]=s[j+1];
				s[j+1]=tmp;
			}else if (s[j].sum == s[j + 1].sum)
            {
                if (strcmp(s[j].name, s[j + 1].name) > 0)
                {	
					struct student tmp=s[j];
					s[j]=s[j+1];
					s[j+1]=tmp;
				}
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		printf("[name:%s,sum:%.0lf,sno:%d]\n",s[i].name,s[i].sum,s[i].sno);
	}
	return 0;
} 
