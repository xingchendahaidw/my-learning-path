#include<stdio.h>
#define MAXN 1000005
const long long MOD = 998244353;
long long f[MAXN];
int main()
{
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= 5; i++)
    {
        f[i] = i;
    }

    for(int i = 6; i <= 1000000; i++)
    {
        long long val = 5 * f[i - 1] + 3 * f[i - 3] + 1LL * i * f[i - 5];
        f[i] = val % MOD;
    }
    while(n--)
    {
        int x;
        scanf("%d", &x);
        printf("%lld\n", f[x]);
    }
    return 0;
}
