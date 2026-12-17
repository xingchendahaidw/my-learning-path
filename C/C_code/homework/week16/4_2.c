#include<stdio.h>
struct Date {
	int year;
	int month;
	int day;
};
int compareDate(struct Date d1,struct Date d2)
{
	int cmp=1;
	if(d1.year<d2.year)
	{
		cmp=-1;
	}else if(d1.year==d2.year&&d1.month<d2.month)
	{
		cmp=-1;
	}else if(d1.month==d2.month&&d1.day<d2.day)
	{
		cmp=-1;
	}else if(d1.day==d2.day&&d1.month==d2.month)
	{
		cmp=0;
	}
	return cmp;
}
int main()
{
	struct Date d[3];
	for(int i=0;i<2;i++)
	{
		scanf("%d %d %d",&d[i].year,&d[i].month,&d[i].day);
	}
	printf("%d\n",compareDate(d[0],d[1]));
	return 0;
}
