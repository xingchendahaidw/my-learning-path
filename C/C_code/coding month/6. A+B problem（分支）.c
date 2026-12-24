#include<stdio.h>
int main()
{
	int ans=0;
	char op;
	int num=0;
	int cnt=0;
	while(1)
	{
		scanf(" %c",&op);
		if(op=='#')
		{
			break;
		}
		scanf("%d",&num);
		switch(op)
		{
				case '+':ans+=num;cnt++;break;
				case '-':ans-=num;cnt++;break;
				case '*':ans*=num;cnt++;break;
				case '/':if(num==0)
						{
							printf("divided by zero\n");
							continue;
						}else
						{
							ans/=num;
							cnt++;
						}break;
				default:printf("invalid input\n");
				continue;
				break;
		}
		if(cnt%3==0)
		{
			int flip=0;
			while(ans!=0)
			{
				flip=flip*10+ans%10;
				ans/=10;
			}	
			ans=flip;
		}
		printf("%d\n",ans);
	}
	return 0;
} 
