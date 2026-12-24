#include<stdio.h>
int isLeap(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int daysOfYear(int year)
{
    return isLeap(year) ? 366 : 365;
}
int daysOfMonth(int year, int month)
{
    int days[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if(month == 2 && isLeap(year))
    {
        return 29;
    }
    return days[month];
}
int main()
{
    long long x;
    scanf("%lld", &x);
    int year = 1970;
    int month = 1;
    // 每 400 年共有 146097 天
    long long cycles = x / 146097;
    year += (int)(cycles * 400);
    x %= 146097;
    while(x >= daysOfYear(year))
    {
        x -= daysOfYear(year);
        year++;
    }
    while(x >= daysOfMonth(year, month))
    {
        x -= daysOfMonth(year, month);
        month++;
    }
    int day = 1 + (int)x;
    printf("%04d-%02d-%02d\n", year, month, day);
    return 0;
}
