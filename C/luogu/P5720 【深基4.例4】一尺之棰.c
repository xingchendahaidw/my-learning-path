#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int ans=0;
    while(1)
    {
        if(a<=1)break;
        a/=2;
        ans++;
        
    }
    printf("%d",ans+1);
    return 0;
}