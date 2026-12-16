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
}
#include<bits/stdc++.h>
using namespace std;
void remove_newline(char *str) {
char *pos;
if ((pos = strchr(str, '\n')) != NULL) {
*pos = '\0';
}
}
int main()
{
	char str1[100];
	char str2[100];
	if(fgets(str1,sizeof(str1),stdin)==NULL)
	{
		return 1;		
	}
	if(fgets(str2,sizeof(str2),stdin)==NULL)
	{
		return 1;		
	}
	remove_newline(str1);
	remove_newline(str2); 
	printf("%d\n",(strlen(str1)==strlen(str2)));
	int same=0;
	if(strcmp(str1,str2)==0)
	{
		same=1;
	}
	printf("%d\n",same);
	int find=0;
	int idx=-1;
	char *position=strstr(str1,str2);
	if(position!=NULL)
	{
		find=1;
		idx=position-str1+1;
	}
	printf("%d\n%d",find,idx);
	return 0;
 } 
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
	char a[55],b[55];
	if(fgets(a,sizeof(a),stdin)==NULL)
	{
		return 1;
	}
	new_line(a);
	if(fgets(b,sizeof(b),stdin)==NULL)
	{
		return 1;
	}
	new_line(b);
	strcpy(a,b);
	strcat(a,"2026");
	printf("%s\n%d",a,strlen(a));
	return 0;
}*/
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
	char a[99],b[55];
	if(fgets(a,sizeof(a),stdin)==NULL)
	{
		return 1;
	}
	new_line(a);
	if(fgets(b,sizeof(b),stdin)==NULL)
	{
		return 1;
	}
	new_line(b);
	int k;
	if(scanf("%d",&k)!=1)
	{
		return 1;
	}
	if(k<0)
	{
		return 1;
	}
	strncat(a,b,k);
	printf("%s\n%d",a,strlen(a));
	return 0;
 } 

