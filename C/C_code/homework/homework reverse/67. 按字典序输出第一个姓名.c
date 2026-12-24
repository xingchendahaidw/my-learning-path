#include<stdio.h>
#include<string.h>
int main()
{
	int n;
	scanf("%d",&n);
	while(n--)
	{
		char str[105],head[105];
		for(int i=0;i<5;i++)
		{
			scanf("%s",str);
			if(i==0)
			{
				strcpy(head,str);
			}
			else
			{
				if(strcmp(str,head)<0)
				{
					strcpy(head,str);
				}
			}
		}
		printf("%s\n",head);
	}
	return 0;
}
