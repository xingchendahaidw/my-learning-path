#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int cnt=1;
    for(int i=n;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
            if(cnt<10)printf("0%d",cnt);
            else printf("%d",cnt);
            cnt++;
        }
        printf("\n");
    }
    return 0;
}