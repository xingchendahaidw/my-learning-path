/*#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	int cnt=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isalpha((unsigned char)str[i]))
		{
			cnt++;
		}
	}
	printf("%d",cnt);
	return 0; 
 } 
#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	int letter=0;
	int other=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isalpha((unsigned char)str[i]))
		{
			letter++;
		}else 
		{
			other++;
		}
	}
	printf("字母数量：%d\n非字母数量：%d",letter,other);
	return 0; 
 }
#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	int digit=0;
	int digit_sum=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isdigit((unsigned char)str[i]))
		{
			digit++;
			digit_sum+=(str[i]-'0');
		}
	}
	printf("数字字符数量：%d\n数字之和：%d",digit,digit_sum);
	return 0; 
 }
#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	int cnt[10]={0};
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isdigit((unsigned char)str[i]))
		{
			cnt[(str[i]-'0')]++;
		}
	}
	for(int i=0;i<10;i++)
	{
		printf("%d:%d\n",i,cnt[i]);
	}
	return 0; 
 }
 #include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	int letter=0;
	int digit=0;
	int other=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isalpha((unsigned char)str[i]))
		{
			letter++;
		}else if(isdigit((unsigned char)str[i]))
		{
			digit++;
		}
		else
		{
			other++;
		}
	}
	printf("字母数量：%d\n数字数量：%d\n其他字符数量：%d",letter,digit,other);
	return 0;
}
#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	int upper=0;
	int lower=0;
	char ans[100]={'\0'};
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isupper((unsigned char)str[i]))
		{
			upper++;
			ans[i]=(str[i]+32);
		}else if(islower((unsigned char)str[i]))
		{
			lower++;
			ans[i]=(str[i]-32);
		}
		else
		{
			ans[i]=str[i];
		}
	}
	printf("大写字母数量：%d\n小写字母数量：%d\n转换结果：%s\n",upper,lower,ans);
	return 0;
}
#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
{
    return 1;
}
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isupper((unsigned char)str[i]))
		{
			str[i]=(char)tolower((unsigned char)str[i]);
		}else if(islower((unsigned char)str[i]))
		{
			str[i]=(char)toupper((unsigned char)str[i]);
		}
		else
		{
			str[i]=str[i];
		}
	}
	printf("%s\n",str);
	return 0;
}
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char buf[100];
    int space = 0, tab = 0, newline = 0;
    int i = 0;

    fgets(buf, sizeof(buf), stdin);

    while (buf[i] != '\0')
    {
        if (isspace((unsigned char)buf[i]))
        {
            if (buf[i] == ' ')
                space++;
            else if (buf[i] == '\t')
                tab++;
            else if (buf[i] == '\n')
                newline++;
        }
        i++;
    }

    printf("空格：%d\n", space);
    printf("制表符：%d\n", tab);
    printf("换行符：%d\n", newline);

    return 0;
}
#include <stdio.h>
#include <ctype.h>
int main()
{
    char buf[100];
    int letter = 0, digit = 0, blank = 0,other=0;
    int i=0;
    if(fgets(buf, sizeof(buf), stdin)==NULL)
    {
    	return 1;
	}

    while (buf[i] != '\0')
    {
        if (isspace((unsigned char)buf[i]))
        {
        	blank++;
        }else if(isdigit((unsigned char)buf[i]))
        {
        	digit++;
		}else if(isalpha((unsigned char)buf[i]))
		{
			letter++;
		}else
		{
			other++;
		}
        i++;
    }
	printf("%d %d %d %d\n",letter,digit,blank,other);
    return 0;
}*/







 

