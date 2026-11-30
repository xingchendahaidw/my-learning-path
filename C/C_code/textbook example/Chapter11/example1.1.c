#include <stdio.h>
//下标法访问数组
int main(void)
{
    int a[5], i;
    printf("Input five numbers:");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);  // 下标法取地址
    for (i = 0; i < 5; i++)
        printf("%4d", a[i]); // 下标法取值
    printf("\n");
    return 0;
}
