#include <stdio.h>
//地址偏移法访问数组（`a+i` 等价 `&a[i]`）
int main(void)
{
    int a[5], i;
    printf("Input five numbers:");
    for (i = 0; i < 5; i++)
        scanf("%d", a+i);      // a+i 等价于 &a[i]
    for (i = 0; i < 5; i++)
        printf("%4d", *(a+i)); // *(a+i) 等价于 a[i]
    printf("\n");
    return 0;
}
