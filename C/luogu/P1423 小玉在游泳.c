#include<stdio.h>
int main()
{
    double  s;
    scanf("%lf",&s);
    int step=0;
    double sum=0;
    double swim=2;
    while(sum<s)
    {
        sum+=swim;
        step++;
        swim=swim/100*98;
    }
    printf("%d",step);
    return 0;
}