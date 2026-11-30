#include <stdio.h>
//指针下标法访问数组（`p[i]` 等价 `*(p+i)`）
int main(void)
{
    int a[5], *p = NULL, i;
    printf("Input five numbers:");
    p = a;
    for (i = 0; i < 5; i++)
        scanf("%d", &p[i]);  // &p[i] 等价于 p+i
    p = a;                   // 重置指针到数组首地址
    for (i = 0; i < 5; i++)
        printf("%4d", p[i]); // p[i] 等价于 *(p+i)
    printf("\n");
    return 0;
}
