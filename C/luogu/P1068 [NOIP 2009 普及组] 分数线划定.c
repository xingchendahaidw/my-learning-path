#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Student;

int cmp(const void *a, const void *b)
{
    const Student *x = (const Student*)a;
    const Student *y = (const Student*)b;
    if (x->score != y->score)
        return y->score - x->score;  // 分数降序
    else
        return x->id - y->id;        // 同分按准考证号升序
}

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    Student stu[5005];

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &stu[i].id, &stu[i].score);
    }

    // 排序
    qsort(stu, n, sizeof(Student), cmp);

    // 计算面试名额：m*1.5 向下取整
    int k = (int)(m * 1.5);
    // 分数线：第k名的分数（数组下标从0开始，所以是k-1）
    int line = stu[k - 1].score;

    // 统计实际面试人数（已排序，遇到小于分数线直接停止）
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (stu[i].score >= line)
            cnt++;
        else
            break;
    }

    // 输出结果
    printf("%d %d\n", line, cnt);
    for (int i = 0; i < cnt; i++)
    {
        printf("%d %d\n", stu[i].id, stu[i].score);
    }

    return 0;
}
