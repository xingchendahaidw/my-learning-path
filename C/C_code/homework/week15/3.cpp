#include<bits/stdc++.h>
using namespace std;
char str[10][1000],line[1000];
void new_line(char *str)
{
	char *pos;
	if((pos=strchr(str,'\n'))!=0)
	{
		*pos='\0';
	}
}
int main()
{
	int n=0;
	while(n<10)
	{
		fgets(line,sizeof(line),stdin);
		new_line(line);
		if(strcmp(line,"end")==0)
		{
			break;
		}
		strcpy(str[n],line);
		n++;
	}
	
	if(n==0)return 0;
	int min=strlen(str[0]);
	for (int i = 1; i < n; i++)
        if (strlen(str[i]) < min) min = strlen(str[i]);
    for (int i = 0; i < n; i++)
        if (strlen(str[i]) == min) printf("%s\n", str[i]);
    return 0;
}
