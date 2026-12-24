#include<stdio.h>

int main()
{
    int t, s, p;
    scanf("%d %d %d", &t, &s, &p);

    if(2 * t == s + p || 2 * s == t + p || 2 * p == t + s)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }

    return 0;
}
