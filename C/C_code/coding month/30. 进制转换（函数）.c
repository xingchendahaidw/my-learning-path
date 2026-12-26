#include<stdio.h>
int main()
{
    long long a;
    int b;
    scanf("%lld %d", &a, &b);
    if(a == 0)
    {
        printf("0\n");
        return 0;
    }
    char ans[100];
    int cnt = 0;
    while(a > 0)
    {
        int r = a % b;
        if(r < 10)
        {
            ans[cnt] = '0' + r;
        }
        else
        {
            ans[cnt] = 'A' + (r - 10);
        }
        cnt++;
        a /= b;
    }
    for(int i = cnt - 1; i >= 0; i--)
    {
        printf("%c", ans[i]);
    }
    printf("\n");
    return 0;
}
