#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	while(t--)
	{
		char str[4];
		char res[]="abc";
		scanf("%s",str);
		int diff=0;
		for(int i=0;str[i]!='\n'&&str[i]!='\0';i++)
		{
			if(str[i]!=res[i])
			{
				diff++;
			}
			
		}
		if(diff%2==1)
		{
			printf("NO\n");	
		}else
		{
			printf("YES\n");
		}
	}
	return 0;
}
