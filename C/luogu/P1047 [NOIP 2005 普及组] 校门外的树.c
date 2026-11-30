#include<stdio.h>
#include<string.h>
#define MAXN 10100
int a[MAXN];
int main()
{
    int l;
    scanf("%d",&l);
    int m;
    scanf("%d",&m);
    int u,v;
    while(m--)
    {
        scanf("%d %d",&u,&v);
        for(int i=u;i<=v;i++)
        {
            a[i]=1;
        }
    }
    int ans=0;
    for(int i=0;i<=l;i++)
    {
        if(a[i]==0)ans++;
    }
    printf("%d\n",ans);
    return 0;
}