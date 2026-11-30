#include<stdio.h>
//变量的内存地址

int main(void)
{
    int a = 0, b = 1;
    char c = 'A';
    printf("a is %d, &a is %p\n", a, &a);
    printf("b is %d, &b is %p\n", b, &b);
    printf("c is %c, &c is %p\n", c, &c);
    return 0;
}
