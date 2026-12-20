#include <stdio.h>
int main()
{
    int seq[5]; 
    while (1)
    {

        scanf("%d %d %d %d %d", &seq[0], &seq[1], &seq[2], &seq[3], &seq[4]);

        if (seq[0] == 0 && seq[1] == 0 && seq[2] == 0 && seq[3] == 0 && seq[4] == 0)
        {
            break;
        }

        int is_arithmetic = 1;
        int diff = seq[1] - seq[0]; 
        for (int i = 2; i < 5; i++)
        {
            if (seq[i] - seq[i - 1] != diff)
            {
                is_arithmetic = 0;
                break;
            }
        }

        int is_geometric = 1;
        int ratio = 0; 
        for (int i = 0; i < 5; i++)
        {
            if (seq[i] == 0)
            {
                is_geometric = 0;
                break;
            }
        }
        if (is_geometric)
        {
            if (seq[1] % seq[0] != 0)
            {
                is_geometric = 0;
            }
            else
            {
                ratio = seq[1] / seq[0];
                for (int i = 2; i < 5; i++)
                {
                    if (seq[i] != seq[i - 1] * ratio)
                    {
                        is_geometric = 0;
                        break;
                    }
                }
            }
        }
        int is_fib = 1;
        if (seq[2] != seq[0] + seq[1]) is_fib = 0;
        if (seq[3] != seq[1] + seq[2]) is_fib = 0;
        if (seq[4] != seq[2] + seq[3]) is_fib = 0;

        if (is_arithmetic)
        {
            printf("case one\n");
            int num = seq[4];
            for (int i = 1; i <= 5; i++)
            {
                num = num + diff;
                if (i > 1)
                    printf(" ");
                printf("%d", num);
            }
            printf("\n");
        }

        if (is_geometric)
        {
            printf("case two\n");
            int num = seq[4];
            for (int i = 1; i <= 5; i++)
            {
                num = num * ratio;
                if (i > 1)
                    printf(" ");
                printf("%d", num);
            }
            printf("\n");
        }

        if (is_fib)
        {
            printf("case three\n");
            int prev_prev = seq[3];
            int prev = seq[4];
            for (int i = 1; i <= 5; i++)
            {
                int next = prev_prev + prev;
                if (i > 1)
                    printf(" ");
                printf("%d", next);
                prev_prev = prev;
                prev = next;
            }
            printf("\n");
        }
    }
    return 0;
}
