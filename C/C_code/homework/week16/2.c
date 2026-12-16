#include<stdio.h>
#include<string.h> 
struct Candidate {
    char name[10]; 
    int count;
};
int main()
{
	struct Candidate c[4];
	for(int i=0;i<3;i++)
	{
		scanf("%s",c[i].name);
		getchar();
	}
	strcpy(c[3].name,"QQ");
	char str[10];
	while(1)
	{
		scanf("%s",str);
		if(strcmp(str,"END")==0)
		{
			break;
		}
		int flag=1;
		for(int i=0;i<3;i++)
		{
			if(strcmp(str,c[i].name)==0)
			{
				c[i].count++;
				flag=0;
				break;
			}
		}
		if(flag)
		{
			c[3].count++;
		}
	}
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3-i-1;j++)
		{
			if(strcmp(c[j].name,c[j+1].name)>0)
			{
				struct Candidate tmp=c[j];
					c[j]=c[j+1];
					c[j+1]=tmp;
			}
		}
	}
	for(int i=0;i<4;i++)
	{
		printf("%s:%d\n",c[i].name,c[i].count);
	}
	return 0;
} 
