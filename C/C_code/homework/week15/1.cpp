#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		char str[5][10];
		for(int i=0;i<5;i++)
		{
			scanf("%s",str[i]);
		}
		char ans[10];
		strcpy(ans,str[0]);
		for(int i=0;i<5;i++)
		{
			if(strcmp(ans,str[i])>0)
			{
				strcpy(ans,str[i]);
			}
		}
		printf("%s",ans);
	}
	return 0;
}

