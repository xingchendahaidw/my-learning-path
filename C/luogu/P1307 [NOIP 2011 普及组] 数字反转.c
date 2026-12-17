#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int reverse=0;
    while (n)//注意负数的判定，所以这里应该是n(n不等于0)
    {
        reverse=reverse*10+n%10;
        n/=10;
    }
    printf("%d",reverse);
}