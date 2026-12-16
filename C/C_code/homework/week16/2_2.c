#include<stdio.h>
#include<string.h>
struct Candidate {
    char name[10]; //´¿×ÖÄ¸
    int count;
};
int main()
{
	struct Candidate c[4];
	for(int i=0;i<3;i++)
	{
		scanf("%s",c[i].name);
	}
	strcpy(c[3].name,"QQ");
	while(1)
	{
		char str[10]={'\0'};
		scanf("%s",str);
		if(strcmp(str,"END")==0)
		{
			break;
		}
		int flag=0;
		for(int i=0;i<3;i++)
		{
			if(strcmp(str,c[i].name)==0)
			{
				c[i].count++;
				flag=1;
				break;
			}
		}
		if(!flag)
		{
			c[3].count++;
		}
	}
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2-i;j++)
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
