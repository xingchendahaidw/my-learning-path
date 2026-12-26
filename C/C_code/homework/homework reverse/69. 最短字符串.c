#include<stdio.h>
#include<string.h> 
int main()
{
	char str[15][1005];
	char s[1005];
	int cnt=0;
	int minLen=100000;
	while(1)
	{
		fgets(s,sizeof(s),stdin);
		int len = strlen(s);
		while(len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
		{
    		s[--len] = '\0';
		}
		if(strcmp(s,"end")==0)
		{
			break;
		}
		strcpy(str[cnt],s);
		cnt++;
		if(len<minLen)
		{
			minLen=len;
		}
	}
	for(int i=0;i<cnt;i++)
	{
		if((int)strlen(str[i])==minLen)
		{
			printf("%s\n",str[i]);
		}
	}
	return 0;
}
