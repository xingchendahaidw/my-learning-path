#include <stdio.h>
#include <string.h>
#define MAX_LEN 200  // 50!约65位，开200位空间充足

// 高精度加法：a += b
void add(int a[], int b[])
{
    for(int i = 0; i < MAX_LEN; i++)
    {
        a[i] += b[i];
        if(a[i] >= 10)
        {
            a[i+1] += a[i] / 10;
            a[i] %= 10;
        }
    }
}

// 高精度乘单精度整数：a *= x
void mul(int a[], int x)
{
    int carry = 0;
    for(int i = 0; i < MAX_LEN; i++)
    {
        int res = a[i] * x + carry;
        a[i] = res % 10;
        carry = res / 10;
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    
    int fact[MAX_LEN];  // 存储当前阶乘
    int sum[MAX_LEN];   // 存储阶乘累加和
    memset(fact, 0, sizeof(fact));
    memset(sum, 0, sizeof(sum));
    fact[0] = 1;        // 初始为 0! = 1
    
    for(int i = 1; i <= n; i++)
    {
        mul(fact, i);   // 计算 i! = (i-1)! * i
        add(sum, fact); // 累加到总和
    }
    
    // 跳过前导零，找到最高位后倒序输出
    int pos = MAX_LEN - 1;
    while(pos > 0 && sum[pos] == 0) pos--;
    for(int i = pos; i >= 0; i--)
    {
        printf("%d", sum[i]);
    }
    printf("\n");
    
    return 0;
}
