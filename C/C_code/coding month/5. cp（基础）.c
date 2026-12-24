#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        int evenSum = 0;
        int oddSum = 0;
        for(int i = 0; i < n; i++)
        {
            int x;
            scanf("%d", &x);

            if(x % 2 == 0)
            {
                evenSum += x;
            }
            else
            {
                oddSum += x;
            }
        }
        if(evenSum > oddSum)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}

