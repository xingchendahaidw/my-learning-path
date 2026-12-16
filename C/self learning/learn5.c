/*-#include<stdio.h>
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
	int space=0;
	int blank=0;
	int other=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isalpha((unsigned char)str[i])!=0)
		{
			letter++;
		}else if(isdigit((unsigned char)str[i])!=0)
		{
			digit++;
		}else if(isblank((unsigned char)str[i])!=0)
		{
			blank++;
		}else if(isspace((unsigned char)str[i])!=0)
		{
			space++;
		}else
		{
			other++;
		}
	}
	printf("%d %d %d %d %d\n",letter,digit,blank,space,other);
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
	int num_all=0; 
	int num=0;
	int num_x=0;
	int other=0;
	for(int i=0;str[i]!='\0'&&str[i]!='\n';i++)
	{
		if(isdigit((unsigned char)str[i])!=0)
		{
			num++;
		}else if(isxdigit((unsigned char)str[i])!=0)
		{
			num_x++;
		}else 
		{
			other++;
		}
	}
	num_all=num+num_x;
	printf("%d %d %d %d\n",num_all,num,num_x,other);
	return 0;
}
#include <stdio.h>
#include <string.h>
int main(void)
{
    char str[] = "banana";
    printf("%zu\n", strlen(str));
    printf("%d\n", strcmp("abc", "abd") < 0);
    printf("%d\n", strncmp("abcdef", "abcxyz", 3) == 0);
    printf("%td\n", strchr(str, 'a') - str);
    printf("%td\n", strrchr(str, 'a') - str);
    printf("%td\n", strstr(str, "na") - str);
    return 0;
}
#include <stdio.h>
#include <string.h>

void trim(char *s) {
    int l = strlen(s);
    if (l && s[l-1] == '\n') s[l-1] = '\0';
}

int main(void) {
    char s[100], ch[2], sub[100], oth[100];
    fgets(s, 100, stdin); trim(s);
    printf("%zu\n", strlen(s));

    fgets(ch, 2, stdin); trim(ch);
    char *p1 = strchr(s, ch[0]);
    char *p2 = strrchr(s, ch[0]);
    printf("%d %d\n", p1 ? (int)(p1-s+1) : -1, p2 ? (int)(p2-s+1) : -1);

    fgets(sub, 100, stdin); trim(sub);
    char *ps = strstr(s, sub);
    printf("%d\n", ps ? (int)(ps-s+1) : -1);

    fgets(oth, 100, stdin); trim(oth);
    int r = strcmp(s, oth);
    if(r>0) printf("%s > %s\n",s,oth);
    else if(r<0) printf("%s < %s\n",s,oth);
    else printf("%s == %s\n",s,oth);
    return 0;
}*/
#include<bits/stdc++.h>
int main()
{
	
 } 
