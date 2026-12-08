/*#include<stdio.h>
int main()
{
	int a,b;
	a=10;
	b=20;
	int *p,*q;
	p=&a;
	q=&b;
	int temp;
	temp=*p;
	*p=*q;
	*q=temp;
	printf("a=%d\nb=%d",a,b);
	return 0;
 } 
#include<stdio.h>
void swap(int *p, int *q);
int main()
{
	int a=35,b=78;
	int *p; 
	int *q;
	p=&a;
	q=&b;
	swap(p,q);
	printf("a=%d\nb=%d",a,b);
	return 0;
}
void swap(int *p, int *q)
{
	int temp=*p;
	*p=*q;
	*q=temp;
}
#include<stdio.h>
int main()
{
	int a[5] = {3, 6, 9, 12, 15};
	int *p=a;
	int sum=0;
	for(;p<a+5;p++)
	{
		sum+=*p;
		printf("%d\n",*p);
	}
	printf("sum=%d\n",sum);
	return 0;
 } 
 #include<stdio.h>
 int main()
 {
 	int a[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
	};
	int (*p)[3];
	p=a;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			if(j!=0)
			{
				printf(" ");
			}
			printf("%d",*(*(p+i)+j));
		}
		printf("\n");
	}
	return 0;
}
#include<stdio.h>
 int main()
 {
 	int a[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
	};
	int (*p)[3];
	p=a;
	int sum=0; 
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			sum+= *(*(p+i)+j);
		}
	}
	printf("sum=%d\n",sum);
	return 0;
}
#include <stdio.h>
int main()
{
    int a[3][3];
    int (*p)[3] = a;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", *(p + i) + j);
        }
    }

    int max_col[3][2]={0}; 
    for (int j = 0; j < 3; j++)
    {
        max_col[j][0] = *(*p + j);
        max_col[j][1]=1; 
        for (int i = 1; i < 3; i++)
        {
            int val = *(*(p + i) + j);
            if (val > max_col[j][0])
            {
                max_col[j][0]=val;
                max_col[j][1]=i+1;
            }
        }
    }

    for (int j = 0; j < 3; j++)
    {
		printf("第%d列：最大值%d，所在行号%d\n",j+1, max_col[j][0], max_col[j][1]);
    }
    printf("\n");

    return 0;
}

 #include<stdio.h>
 int main()
 {
 	int a[3][4] = {
    {3, 8, 2, 9},
    {5, 1, 7, 4},
    {6, 10, 3, 2}
	};
	int (*p)[4];
	p=a;
	int sum_row[3]={0};
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<4;j++)
		{
			int val= *(*(p + i) + j);
			sum_row[i]+=val;
		}
	}
	int max_sum=sum_row[0];
	int max_row=1;
	for(int i=0;i<3;i++)
	{
		if(max_sum<sum_row[i])
		{
			max_sum=sum_row[i];
			max_row=i+1;
		}
	}
	printf("%d %d\n",max_sum,max_row);
	return 0;
}*/
#include<stdio.h>
int main()
{
	int a[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
	};
	int (*p)[3]=a;
	int sum1=0;
	int sum2=0;
	for(int i=0;i<3;i++)
	{
		int j=i;
		sum1+=*(*(p+i)+j);
	}
	for(int i=2;i>=0;i--)
	{
		int j=2-i;
		sum2+=*(*(p+i)+j);
	}
	printf("%d %d\n",sum1,sum2);
	if(sum1<sum2)printf("%d\n",sum2);
	if(sum1>sum2)printf("%d\n",sum1);
	if(sum1==sum2)printf("Equal");
	return 0;
} 
