#include<stdio.h>
int main()
{    
    int n,x;    
    scanf("%d %d",&n,&x);    
    nt cnt=0;    
    int a=0;    
    for(int i=1;i<=n;i++)    
    {        
        a=i;        
        while(a>0)        
        {            
        if(a%10==x)            
        {                
            cnt++;            
        }            
        a/=10;        
        }    
    }    
    printf("%d\n",cnt);    
    return 0;
}
