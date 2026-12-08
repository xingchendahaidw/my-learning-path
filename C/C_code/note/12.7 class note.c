#include<stdio.h>
#include<string.h>
int main1()
{
	int x;
	double y;
	x=10;
	int *p;
	p=(int *)10;
	
	*p=100;
	
	return 0;
}
int main2()
{
	int a[2][3]={{1,2,3},{4,5,6}};
	
}
int main3()
{
	int a[5]={1,2,3,4};
	int b[3];
	int *p;
	p=a;
 } 
int main4()//动态数组 
{
	int n;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	int *p;
	char *p1;
	p=(int *)malloc(n*sizeof(int));
	p[0]=100;
	free(p);
}
int main5()//字符串基本 
{
	char arr[]="How are you";//有12个，最后一个为“\0” 
	for(int i=0;i<11;i++)
	{
		printf("%c",arr[i]);
	 }
	 for(int i=0;arr[i]!='\0';i++)
	{
		printf("%c",arr[i]);
	 } 
	printf("%s",arr); 
}
int main6()
{
	char arr[10];
	int a;
	scanf("%d",&a);
	//scanf("%s",arr);遇到空格之后停止 
	printf("%s\n",arr);
	getchar();//清空缓存，把换行符吃掉 
	gets(arr);
	return 0;
}
int main7()//字符数组的互换 
{
	char arr1[]="hello China!";
	char arr2[20]={0};
	for(int i=0;i<12;i++)
	{
		arr2[i]=arr1[i];
	}
	for(int i=0;arr1[i]!='\0';i++)
	{
		arr2[i]=arr1[i];
	}
	char *p1;
	char *p2;
	p1=arr1;
	p2=arr2;
	while(*p1!='\0')
	{
		*p2=*p1;
		p1++;
		p2++;
	}
	strcpy(arr2,arr1); 
	printf("%s",arr2);
	return 0;
}
int main8()
{
	int *p1=10;
	char *p2="Hello china!";
}
int main9()
{
    int n, ret;
    do {
        printf("Input n:");
        ret = scanf("%d", &n);
        // 读取失败：清空缓冲区所有残留字符
        if (ret != 1)
        {
            while (getchar() != '\n');
        }
    } while (ret != 1);
    
    printf("n = %d\n", n);
    return 0;
}
#include  <stdio.h>
#include  <string.h>
#define   MAX_LEN  10  /* 字符串最大长度 */
#define   N        150 /* 字符串个数 */
void SortString(char str[][MAX_LEN], int n);
int main10(void)
{ 
    int    i, n;
    char   name[N][MAX_LEN]; /* 定义二维字符数组 */
    printf("How many countries?");
    scanf("%d",&n);
    getchar();        /* 读走输入缓冲区中的回车符 */
    printf("Input their names:\n");
    for (i=0; i<n; i++)   
    {
        gets(name[i]);  /* 输入n个字符串 */ 
    }
    SortString(name, n); /* 字符串按字典顺序排序 */
    printf("Sorted results:\n");
    for (i=0; i<n; i++)                     
    {
        puts(name[i]);  /* 输出排序后的n个字符串 */
    }
    return 0;
}
void SortString(char str[][MAX_LEN], int n)
{
	char temp[MAX_LEN];
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-i-1;j++)
		{
			if(strcmp(str[j],str[j+1])<0)
			
			strcpy(temp,str[j]);
			strcpy(str[j],str[j+1]);
			strcpy(str[j+1],temp);
		}
	}
}
int main11()
{
    const char *string = "This is a test"; // initialize char pointer
    char character1 = 'a'; // initialize character1
    char character2 = 'z'; // initialize character2

    // if character1 was found in string
    if(strchr(string, character1) != NULL){ // can remove "!= NULL"
        printf("\'%c\' was found in \"%s\".\n",
            character1, string);
    }else{
        printf("\'%c\' was not found in \"%s\".\n",
            character1, string);
    }

    // if character2 was found in string
    if(strchr(string, character2) != NULL){ // can remove "!= NULL"
        printf("\'%c\' was found in \"%s\".\n",
            character2, string);
    }else{
        printf("\'%c\' was not found in \"%s\".\n",
            character2, string);
    }
    return 0;
}
int main12()
{
    // initialize two char pointers
    const char *string1 = "abcdefabcdef";
    const char *string2 = "def";

    printf("%s%s\n%s%s\n\n%s\n%s%s\n",
        "string1 = ", string1, "string2 = ", string2,
        "The remainder of string1 beginning with the ",
        "first occurrence of string2 is: ",
        strstr(string1, string2) );

    return 0;
}
#include<stdio.h>
#include<string.h>
int main(void)
{
    // initialize array string
    char string[] = "This is a sentence with 7 tokens";
    char str1[]="16:48:49";
    char str2[]="1:25:37";
    int time[2][3]={0};
    int result[3]={0};
    printf("%s\n%s\n\n%s\n",
        "The string to be tokenized is:", string,
        "The tokens are:");

    char *tokenPtr = strtok(string, " "); // begin tokenizing sentence

    // continue tokenizing sentence until tokenPtr becomes NULL
    while(tokenPtr != NULL){
        printf("%s\n", tokenPtr);
        tokenPtr = strtok(NULL, " "); // get next token
    }
    char *remainderPtr;
    
    tokenPtr = strtok(str1, ":");
    int i=0;
    while(tokenPtr != NULL){
        printf("%s\n", tokenPtr);
        time[0][i++] = strtol(tokenPtr, &remainderPtr,0);
        tokenPtr = strtok(NULL, ":"); // get next token
    }
    tokenPtr = strtok(str2, ":");
    i=0;
    while(tokenPtr != NULL){
        printf("%s\n", tokenPtr);
        time[1][i++] = strtol(tokenPtr, &remainderPtr,0);
        tokenPtr = strtok(NULL, ":"); // get next token
    }
    
    result[2]= time[0][2]+time[1][2];
    result[1]=time[0][1]+time[1][1]+result[2]/60;
    result[2] %= 60;
    result[0]=time[0][0]+time[1][0]+result[1]/60;
    result[1] %= 60;
    printf("result %.2d:%.2d:%.2d\n",result[0],result[1],result[2]);
    return 0;
}
//位运算符
void displayBits(unsigned int value); // prototype

int main(void)
{
    unsigned int x; // variable to hold user input

    printf("%s", "Enter a nonnegative int: ");
    scanf("%u", &x);

    displayBits(x);
}

// display bits of an unsigned int value
void displayBits(unsigned int value)
{
    // define displayMask and left shift 31 bits
    unsigned int displayMask = 1 << 31;

    printf("%10u = ",value);

    // loop through bits
    for(unsigned int c = 1; c <= 32; ++c){
        putchar(value & displayMask ? '1' : '0');
        value <<= 1; // shift value left by 1

        if(c % 8 == 0 ) { // output space after 8 bits
            putchar(' ');
        }
    }
    putchar('\n');
}
int main()
{
    unsigned int light=0;
    unsigned int mask;
    displayBits(light);
    light = light | 1;
    displayBits(light);
    mask = 1;
    mask = mask << 4;
    light = light | mask;
    displayBits(light);    
    
    mask = 1;
    mask <<=4;
    mask = ~mask;
    light = light & mask;
    displayBits(light);    
}

