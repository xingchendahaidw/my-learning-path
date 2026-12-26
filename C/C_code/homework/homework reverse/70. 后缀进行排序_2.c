#include<stdio.h>
#include<string.h> 
int main()
{
	char str[105];
	char s[105][105];
	
	scanf("%s",str);
	int len=(int)strlen(str);
	for(int i=0;i<len;i++)
	{
		strcpy(s[i],str+i);
	}
	for(int i=0;i<len-1;i++)
	{
		for(int j=0;j<len-i-1;j++)
		{
			if(strcmp(s[j],s[j+1])>0)
			{
				char tmp[105];
				strcpy(tmp,s[j]);
				strcpy(s[j],s[j+1]);
				strcpy(s[j+1],tmp);
			}
		}
	}
	for(int i=0;i<len;i++)
	{
		printf("%s\n",s[i]);
	 } 
	 return 0;
}

