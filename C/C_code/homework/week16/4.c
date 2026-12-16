#include<stdio.h>
struct date 
{
	int year;
	int month;
	int day;
};
int compareDate(struct date d1,struct date d2)
{
	int flag=1;
	if(d1.year<d2.year)
	{
		flag=-1;
	}else if(d1.year==d2.year&&d1.month<d2.month)
	{
		flag=-1;
	}else if(d1.month==d2.month&&d1.day<d2.day)
	{
		flag=-1;
	}else if(d1.day==d2.day&&d1.month==d2.month)
	{
		flag=0;
	}
	return flag;
}
int main()
{
	struct date d[2];
	for(int i=0;i<2;i++)
	{
		scanf("%d %d %d",&d[i].year,&d[i].month,&d[i].day);
	}
	printf("%d\n",compareDate(d[0],d[1]));
	return 0;
} 
