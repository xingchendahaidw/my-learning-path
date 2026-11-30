#include<stdio.h>
//按值调用模拟
void Fun(int par);
int main(void)
{
    int arg = 1;
    printf("arg = %d\n", arg);
    Fun(arg);                  // 传递实参值的副本给函数
    printf("arg = %d\n", arg);
    return 0;
}

void Fun(int par)
{
    printf("par = %d\n", par);
    par = 2;                   // 改变形参的值
}