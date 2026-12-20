#include<stdio.h>
long long gcd(long long a, long long b)
{
    while(b != 0)
    {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}
int main()
{
    int n;
    scanf("%d", &n);
    long long num = 0;
    long long den = 1;
    for(int i = 0; i < n; i++)
    {
        long long p, q;
        scanf("%lld/%lld", &p, &q);

        num = num * q + p * den;
        den = den * q;

        long long g = gcd(num, den);
        num /= g;
        den /= g;
    }
    if(den == 1)
    {
        printf("%lld\n", num);
    }
    else
    {
        printf("%lld/%lld\n", num, den);
    }
    return 0;
}
