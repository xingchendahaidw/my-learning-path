#include <stdio.h>
int month_days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
char month_name[13][20] = {
    "", "January", "February", "March", "April", "May", "June",
    "July", "August", "September", "October", "November", "December"
};
int is_leap(int year)
{
    if (year % 400 == 0)
        return 1;
    if (year % 4 == 0 && year % 100 != 0)
        return 1;
    return 0;
}
int is_valid_date(int year, int month, int day)
{
    if (month < 1 || month > 12)
        return 0;
    if (day < 1)
        return 0;

    int max_day = month_days[month];
    if (month == 2 && is_leap(year))
        max_day = 29;

    if (day > max_day)
        return 0;
    return 1;
}
int count_total_days(int year, int month, int day)
{
    int total = 0;
    for (int y = 1; y < year; y++)
    {
        total += 365;
        if (is_leap(y))
            total++;
    }
    for (int m = 1; m < month; m++)
    {
        total += month_days[m];
        if (m == 2 && is_leap(year))
            total++;
    }
    return total + day;
}
int main(void)
{
    int a, b, c;
    scanf("%d/%d/%d", &a, &b, &c);
    int y1 = 2000 + c, m1 = a, d1 = b;
    int y2 = 2000 + a, m2 = b, d2 = c;
    int valid1 = is_valid_date(y1, m1, d1);
    int valid2 = is_valid_date(y2, m2, d2);
    int same_date = (y1 == y2 && m1 == m2 && d1 == d2);
    if (valid1 && valid2 && !same_date)
    {
        int days1 = count_total_days(y1, m1, d1);
        int days2 = count_total_days(y2, m2, d2);
        int diff = days1 - days2;
        if (diff < 0)
            diff = -diff;
        printf("%d\n", diff);
    }
    else if (valid1)
    {
        printf("%s %d, %d\n", month_name[m1], d1, y1);
    }
    else
    {
        printf("%s %d, %d\n", month_name[m2], d2, y2);
    }
    return 0;
}
