#include<stdio.h>
#include<stdlib.h>
#define MAXN 10000001
int arr[MAXN],b[MAXN];
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n-1;i++)
    {
        int diff=abs(arr[i+1]-arr[i]);
        b[diff]+=1;
    }

    int isJolly=1;
    for(int i=1;i<=n-1;i++)
    {
        if(b[i]!=1)isJolly=0;
    }

    if(isJolly)
    {
        printf("Jolly\n");
    } else
    {
        printf("Not jolly\n");
    }
    return 0;
}