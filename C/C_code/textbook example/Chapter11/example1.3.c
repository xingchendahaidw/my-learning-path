#include <stdio.h>
//移动指针变量访问数组
int main(void)
{
    int a[5], *p;
    printf("Input five numbers:");
    for (p = a; p < a+5; p++)
        scanf("%d", p);      // 指针直接取址
    for (p = a; p < a+5; p++)
        printf("%4d", *p);   // 指针直接取值
    printf("\n");
    return 0;
}
