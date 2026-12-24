#include<stdio.h>
#include<stdlib.h>

struct Item
{
    long long v;
    long long w;
};

int cmp(const void *a, const void *b)
{
    struct Item *x = (struct Item *)a;
    struct Item *y = (struct Item *)b;

    // 比较 x.v / x.w 与 y.v / y.w
    long long lhs = x->v * y->w;
    long long rhs = y->v * x->w;

    if(lhs < rhs)
    {
        return 1;   // x 单位价值更小，排在后面
    }
    if(lhs > rhs)
    {
        return -1;  // x 单位价值更大，排在前面
    }
    return 0;
}

int main()
{
    int n;
    long long m;
    scanf("%d %lld", &n, &m);

    struct Item a[105];

    for(int i = 0; i < n; i++)
    {
        scanf("%lld %lld", &a[i].v, &a[i].w);
    }

    qsort(a, n, sizeof(struct Item), cmp);

    double ans = 0.0;
    long long remain = m;

    for(int i = 0; i < n; i++)
    {
        if(remain >= a[i].w)
        {
            ans += a[i].v;
            remain -= a[i].w;
        }
        else
        {
            ans += (double)remain * a[i].v / a[i].w;
            remain = 0;
            break;
        }
    }

    printf("%.2f\n", ans);
    return 0;
}
