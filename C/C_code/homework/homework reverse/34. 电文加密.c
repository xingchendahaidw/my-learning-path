#include<stdio.h>
#include<string.h> 
int main()
{
	char str[100];
	if(fgets(str, sizeof(str), stdin) == NULL)
    {
        return 0;
    }
    int len = strlen(str);
    while(len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r'))
    {
        str[--len] = '\0';
    }
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(str[i]>='A'&&str[i]<='Z'||str[i]>='a'&&str[i]<='z')
		{
			if(str[i]>='W'&&str[i]<='Z'||str[i]>='w'&&str[i]<='z')
			{
				str[i]-=22;
			}else
			{
				str[i]+=4;
			}
		}
	}
	printf("%s\n",str);
	return 0;
 } 
