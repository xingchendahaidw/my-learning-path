#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n == 1 || n == 2)
    {
        printf("1\n");
        return 0;
    }
    long long a = 1;
    long long b = 1;
    long long c = 1;
    for(int i = 3; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    printf("%lld\n", c);
    return 0;
}
