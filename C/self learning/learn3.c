/*#include<stdio.h>
int main()
{
	char str[] = "programming";
	int len=0;
	for(int i=0;str[i]!='\0';i++)
	{
		len++;
	}
	printf("%d\n",len);
	return 0;
 } 
#include<stdio.h>
int main()
{
	char str[] = "Hello123 World!";
	int num=0;
	for(int i=0;str[i]!='\0';i++)
	{
		if((str[i]>='a'&&str[i]<='z')||(str[i]>='A'&&str[i]<='Z'))
		{
			num++;
		}
	}
	printf("%d\n",num);
	return 0;
 }
 #include<stdio.h>
int main()
{
	char str[] = "Abc123!@#xy 89";
	int letter=0;
	int digit=0;
	int other=0;
	for(int i=0;str[i]!='\0';i++)
	{
		if((str[i]>='a'&&str[i]<='z')||(str[i]>='A'&&str[i]<='Z'))
		{
			letter++;
		}else
		{
			if(str[i]>='0'&&str[i]<='9')
			{
				digit++;
			}else
			{
				other++;
			}
		}
		
	}
	printf("%d %d %d\n",letter,digit,other);
	return 0;
 }
#include<stdio.h>
int main()
{
	char str[] = "Hello C Language 123!";
	for(int i=0;str[i]!='\0';i++)
	{
		if(str[i]>='a'&&str[i]<='z')
		{
			str[i]-=32;
		}
	}
	printf("%s\n",str);
	return 0;
}
#include<stdio.h>
int main()
{
	char str[] = "C2026Language123";
	int cnt=0;
	for(int i=0;str[i]!='\0';i++)
	{
		if(!(str[i]>='0'&&str[i]<='9'))
		{
			str[cnt]=str[i];
			
			cnt++;
		}
	}
	str[cnt]='\0';
	printf("%s",str);
	return 0;
}
#include<stdio.h>
int main()
{
	char str[] = "aaabbccccddde";
	int cnt=0;
	for(int i=0;str[i]!='\0';i++)
	{	
		str[cnt]=str[i];
		if(str[i]!=str[i+1])
		{
			cnt++;
		}
	}
	str[cnt]='\0';
	printf("%s",str);
	return 0;
} 
#include<stdio.h>
int main()
{
	char str[] = "aabbccddeeff";
	int w=0;
	for(int r=0;str[r] != '\0';r++)
	{
		char ch = str[r];
        int repeat = 0;
        for (int i = 0;i< w; i++)
        {
            if (str[i]==ch)
            {
                repeat = 1;
                break;
            }
        }
        if (!repeat)
        {
            str[w] = ch;
            w++;
        }
	}
    str[w] = '\0';
	printf("%s",str);
	return 0;
}
int c;
while ((c = getchar()) != '\n' && c != EOF)
{}
#include<stdio.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
	{
		return 1;
	}
	int cnt=0;
	for(int i=0;str[i]!='\n'&&str[i]!='\0';i++)
	{
		cnt++;
	}
	printf("%d",cnt);
	return 0;
}
#include<stdio.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
	{
		return 1;
	}
	int cnt=-1;
	for(int i=0;str[i]!='\n'&&str[i]!='\0';i++)
	{
		if(!(str[i]==' '))
		{
			cnt++;
			str[cnt]=str[i];
		}
	}
	str[cnt+1]='\0';
	printf("%s",str);
	return 0;
}
#include<stdio.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
	{
		return 1;
	}
	int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {}
	char ch;
	scanf("%c",&ch);
	int cnt=0;
	for(int i=0;str[i]!='\n'&&str[i]!='\0';i++)
	{
		if(str[i]!=ch)
		{
			str[cnt]=str[i];
			cnt++;
		}
	}
	str[cnt]='\0';
	printf("%s",str);
	return 0;
}
#include<stdio.h>
int main()
{
	char str[100];
	if(fgets(str,sizeof(str),stdin)==NULL)
	{
		return 1;
	}
	int letter=0;
	int digit=0;
	int space=0;
	int other=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if((str[i]>='a'&&str[i]<='z')||(str[i]>='A'&&str[i]<='Z'))
		{
			letter++;
		}else
		{
			if(str[i]>='0'&&str[i]<='9')
			{
				digit++;
			}else
			{
				if(str[i]==' ')
				{
					space++;
				}else
				{
					other++;
				}
			}
		}
	}
	printf("%d %d %d %d\n",letter,digit,space,other);
	return 0;
}
#include <stdio.h>
int main(void)
{
    char buf[200];
    int cnt[26] = {0};
    int i = 0;
    fgets(buf, sizeof(buf), stdin);
    while (buf[i] != '\0')
    {
        char ch = buf[i];
        if (ch == '\n')
        {
            i++;
            continue;
        }

        if (ch >= 'a' && ch <= 'z')
        {
            cnt[ch - 'a']++;
        }
        else if (ch >= 'A' && ch <= 'Z')
        {
            cnt[ch - 'A']++;
        }

        i++;
    }

    for (int k = 0; k < 26; k++)
    {
        if (cnt[k] > 0)
        {
            printf("%c: %d\n", 'A' + k, cnt[k]);
        }
    }
    return 0;
}
#include<stdio.h>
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
		if (cnt== 0 || str[i] != str[cnt-1])
        {
            str[cnt] = str[i];
            cnt++;
        }
	}
	str[cnt]='\0';
	printf("%s",str);
	return 0;
}*/


