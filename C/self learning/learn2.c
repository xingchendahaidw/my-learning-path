/*#include<stdio.h>
int main()
{
	int a = 10, b = 20, c = 30;
	int *p[3]={&a,&b,&c};
	*p[0]=100;
	p[1]=&c;
	*p[1]=200;
	printf("%d %d %d\n",a,b,c);
	return 0;
 } 
#include<stdio.h>
int main()
{
	int a = 2, b = 4, c = 6;
	int *p[3] = {&a, &b, &c};
	int temp=*p[0];
	*p[0]=*p[2];
	*p[2]=temp;
	p[0]=&b;
	*p[0]*=3;
	printf("%d %d %d\n",a,b,c);
	return 0;
}
#include<stdio.h>
int main()
{
	int a = 15, b = 25, c = 35;
	int *p[3] = {&a, &b, &c};
	*p[1]=50;
	p[0]=&c;
	*p[0]+=10;
	p[2]=&a;
	*p[2]*=2;
	printf("%d %d %d\n",a,b,c);
	return 0;
}
#include<stdio.h>
int main()
{
	int a = 10, b = 20, c = 30;
	int *p[3] = {&a, &b, &c};
	int temp=*p[0];
	*p[0]=*p[1];
	*p[1]=temp;
	p[0]=p[2];
	*p[0]+=20;
	*p[1]-=5;
	printf("%d %d %d\n",a,b,c);
	return 0;
}
#include<stdio.h>
int main()
{
	int a = 12, b = 24, c = 36;
	int *p[3] = {&a, &b, &c};
	p[0]=&c;
	p[1]=&c;
	*p[0]+=4;
	*p[1]*=2;
	p[2]=&b;
	*p[2]=*p[0]+*p[1];
	printf("%d %d %d\n",a,b,c);
	return 0;
}
#include<stdio.h>
int main()
{
	int a[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
	};
	int *p=&a[0][0];
	int sum=0;
	for(int i=0;i<12;i++)
	{
		sum+=*(p+i);
	}
	printf("%d\n",sum);
	return 0;
}
#include<stdio.h>
int main()
{
	int a[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
	};
	int (*p)[4]=a;
	for (int i = 0; i < 3; i++)
    {
        int sum = 0;
        for (int j = 0; j < 4; j++)
        {
            sum += *(*(p + i) + j);
        }
        printf("%d %d\n", i + 1, sum);
    }
    return 0;
}
#include<stdio.h>
int main()
{
	int a[3][4] = {
    {12, 5, 8, 3},
    {7, 25, 11, 9},
    {4, 16, 30, 6}
	};
	int (*p)[4]=a;
	int max=0,max_row=0,max_col=0;
	for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if(max<*(*(p+i)+j))
            {
            	max=*(*(p+i)+j);
            	max_row=i+1;
            	max_col=j+1;
			}
		}
        
    }
	printf("%d %d %d\n",max_row,max_col,max);
    return 0;
}
#include<stdio.h>
int main()
{
	int a[3][4] = {
    {12, 5, 8, 3},
    {7, 25, 11, 9},
    {4, 16, 30, 6}
	};
	int (*p)[4]=a;
	int cnt=0;
	int sum=0;
	for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if(*(*(p+i)+j)>10)
            {
            	sum+=*(*(p+i)+j);
            	cnt++;
			}
		}
    }
	printf("%d %d\n",sum,cnt);
    return 0;
}
#include<stdio.h>
int main()
{
	int a[3][4] = {
    {5, 12, 7, 20},
    {15, 3, 18, 9},
    {11, 25, 4, 16}
	};
	int (*p)[4]=a;
	int cnt=0;
	double sum=0;
	for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {	
			int val=*(*(p+i)+j);
            if(val%2==0)
            {
            	sum+=*(*(p+i)+j);
            	cnt++;
			}
		}
    }
	printf("%d %.2f \n",cnt,(sum*1.00)/cnt);
    return 0;
}
#include<stdio.h>
int main()
{
	int a[3][3]={0};
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	int (*p)[3]=a;
	int max=0;
	int max_row=3,max_col=3;
	for(int i=2;i>=0;i--)
	{
		for(int j=2;j>=0;j--)
		{
			if(max<*(*(p+i)+j)||max==*(*(p+i)+j))
			{
				int val=*(*(p+i)+j);
				max=val;
				max_row=i+1;
				max_col=j+1;
			}
		}
	}
	printf("%d %d %d\n",max_row,max_col,max);
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	scanf("%d",&n);
	if(n<=0)
	{
		return 0;
	}
	int *p=malloc(n*sizeof(int));
	if(p==NULL)
	{
		return 1;
	}
	int sum=0;
	for(int i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
		sum+=p[i];
	}
	printf("%d\n",sum);
	free(p);
	p=NULL;
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	scanf("%d",&n);
	if(n<=0)
	{
		return 0;
	}
	int *p=malloc(n*sizeof(int));
	if(p==NULL)
	{
		return 1;
	}
	for(int i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
	}
	int max=p[0],min=p[0];
	for(int i=0;i<n;i++)
	{
		if(max<p[i])
		{
			max=p[i];
		}
		if(min>p[i])
		{
			min=p[i];
		}
	}
	printf("%d %d\n",max,min);
	free(p);
	p=NULL;
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	scanf("%d",&n);
	if(n<=0)
	{
		return 0;
	}
	int *p=malloc(n*sizeof(int));
	if(p==NULL)
	{
		return 1;
	}
	for(int i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
	}
	for(int i=n-1;i>=0;i--)
	{
		if(i!=n-1)
		{
			printf(" ");
		}
		printf("%d",p[i]);
	}
	free(p);
	p=NULL;
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	scanf("%d",&n);
	if(n<=0)
	{
		return 0;
	}
	int *p=malloc(n*sizeof(int));
	if(p==NULL)
	{
		return 1;
	}
	for(int i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
	}
	double sum=0;
	for(int i=0;i<n;i++)
	{
		sum+=p[i];
	}
	printf("%f",sum*1.00/n);
	free(p);
	p=NULL;
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	if(scanf("%d",&n)!=1)
	{
    	return 1;
	}
	if(n<=0)
	{
		return 0;
	}
	int *p=malloc(n*sizeof(int));
	if(p==NULL)
	{
		return 1;
	}
	for(int i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
	}
	int num_even=0;
	int sum_even=0;
	for(int i=0;i<n;i++)
	{
		int val=p[i];
		if(val%2==0)
		{
			sum_even+=val;
			num_even++;
		}
	}
	printf("%d %d %d\n",num_even,n-num_even,sum_even);
	free(p);
	p=NULL;
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	if(scanf("%d",&n)!=1)
	{
    	return 1;
	}
	if(n<=0)
	{
		return 0;
	}
	int *p=malloc(n*sizeof(int));
	if(p==NULL)
	{
		return 1;
	}
	for(int i=0;i<n;i++)
	{
		if(scanf("%d",&p[i])!=1)
	{
    	return 1;
	}
	}
	int x=0;
	if(scanf("%d",&x)!=1)
	{
    	return 1;
	}
	int num=0;
	for(int i=0;i<n;i++)
	{
		int val=p[i];
		if(val!=x)
		{
			p[num]=p[i];
			num++;
		}
	}
	printf("%d\n",num);
	for(int i=0;i<num;i++)
	{
		if(i!=0)
		{
			printf(" ");
		}
		printf("%d",p[i]);
	}
	free(p);
	p=NULL;
	return 0;
}*/


