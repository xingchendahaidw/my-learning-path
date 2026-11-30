#include<stdio.h>
int main()
{
    int k;
    scanf("%d",&k);
    int coin=1;
    int sum=0;
    int days=1;
    for(int i=1;i<=k;i++)
    {
        sum+=coin;
        days--;
        if(days==0)
        {
            days=coin+1;
            coin++;
        }
    }
    printf("%d",sum);
    return 0;
}