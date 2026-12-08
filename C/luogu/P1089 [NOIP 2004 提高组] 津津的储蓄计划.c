#include<stdio.h>
int main()
{
    int left=0;
    int dep_am=0;
    int flag=1;
    for(int i=1;i<=12;i++)
    {
        int x;
        scanf("%d",&x);
        left+=300;

        dep_am+=(left-x)/100*100;
        left-=(left-x)/100*100;
        if(left<x)
        {
            flag=0;
            printf("-%d\n",i);
            break;
        }
        left-=x;
    }
    dep_am*=1.2;
    if(flag==1)
    {
        printf("%d\n",dep_am);
    }
    return 0;
}
