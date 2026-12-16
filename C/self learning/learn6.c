/*#include<stdio.h>
#include<string.h> 
struct Student
{
	int id;
	char name[20];
	int age;
	float math;
	float english;
};
int main()
{
	struct Student s;
	s.id=1001;
	strcpy(s.name,"Tom");
	s.age=19;
	s.math=95.5;
	s.english=88.0;
	printf("%d %s %d %.1f %.1f\n",s.id,s.name,s.age,s.math,s.english);
	s.english=96.0;
	printf("%.1f",s.english);
	return 0;
} 
#include<stdio.h>
#include<string.h>
struct Student
{
    int id;
    char name[20];
    float score;
};
void modifyScore(struct Student *p);
int main()
{
	struct Student s;
	s.id=1001;
	strcpy(s.name,"Tom");
	s.score=95.5;
	printf("%.1f\n",s.score);
	modifyScore(&s);
	printf("%.1f\n",s.score);
	return 0;
}
void modifyScore(struct Student *p)
{
	p->score=60.0;
}
#include <stdio.h>

struct Student
{
    int id;
    char name[20];
    float score;
};
void printAll(struct Student s[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("学号：%d 姓名：%s 成绩：%.1f\n", s[i].id, s[i].name, s[i].score);
    }
}
float getAverage(struct Student s[], int n)
{
    int i;
    float sum = 0;
    for (i = 0; i < n; i++)
    {
        sum += s[i].score;
    }
    return sum / n;
}

int main()
{
    struct Student stu[3] = {
        {1001, "Tom", 95.5},
        {1002, "Jack", 88.0},
        {1003, "Lucy", 92.5}
    };
    printAll(stu, 3);
    float avg = getAverage(stu, 3);
    printf("平均成绩：%.1f\n", avg);
    return 0;
}*/
#include <stdio.h>
struct Student
{
    int id;
    char name[20];
    float score;
};
int searchById(struct Student s[], int n, int id)
{
	for(int i=0;i<n;i++)
	{
		if(s.id==id)
		{
			return i;
			break;
		}
	}
	return -1;
}
int deleteById(struct Student s[], int n, int id)
{
	int pos;
	for(int i=0;i<n;i++)
	{
		if(s.id==id)
		{
			pos=i;
			break;
		}
	}
	for (int i = pos; i < n - 1; i++)
{
    s[i] = s[i + 1];
}
n--;
}
int main()
{
	struct Student stu[5]
	{
		{1001, "Tom", 95.5},
        {1002, "Jack", 88.0},
        {1003, "Lucy", 92.5},
        {1004,"Amy",86.0},
        {1005,"Bob",90.0}
	};
	printf("")
	return 0;
 } 

