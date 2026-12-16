#include<bits/stdc++.h>
using namespace std;
void new_line(char *str)
{
	char *pos;
	if((pos=strchr(str,'\n'))!=NULL)
	{
		*pos='\0';
	}
}
int main()
{
	char str[100];
	while(1)
	{
		for(int i=0;str[i]!='\0';i++)
		{
			str[i]='\0';
		}
		fgets(str,sizeof(str),stdin);
		new_line(str);
		if(strcmp(str,"exit")==0)
		{
			printf("End Of Input");
			break;
		}
		int digit=0,upper=0,lower=0,other=0;
		for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
		{
			if (str[i] >= '0' && str[i] <= '9')
                digit++;        
            else if (str[i] >= 'A' && str[i] <= 'Z')
                upper++;       
            else if (str[i] >= 'a' && str[i] <= 'z')
                lower++;        
            else
                other++;        
        }
        printf("%d,%d,%d,%d,\n", digit, upper, lower, other);
	}
	return 0;
} 
