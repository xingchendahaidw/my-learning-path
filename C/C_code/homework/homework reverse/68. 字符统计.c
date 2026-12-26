#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
	char str[105]={'\0'};
	while(1)
	{
		fgets(str,sizeof(str),stdin);
		int len = strlen(str);
		while(len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r'))
		{
    		str[--len] = '\0';
		}
		if(strcmp(str, "exit") == 0)
		{
    		printf("End Of Input\n");
    		break;
		}		
		int digit=0;
		int cap=0;
		int low=0;
		int other=0;
		for(int i=0;str[i]!='\n'&&str[i]!='\0';i++)
		{
			if(isdigit((unsigned char)str[i]))
			{
				digit++;
			}else if(islower((unsigned char)str[i]))
			{
				low++;
			}else if(isupper((unsigned char)str[i]))
			{
				cap++;
			}else
			{
				other++;
			}
		}
		printf("%d,%d,%d,%d,\n",digit,cap,low,other);
	}
	return 0;
}
