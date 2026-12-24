#include<stdio.h>
#include<math.h>

struct Station
{
    double d;
    double p;
};

int main()
{
    double S, C, dis, P;
    int N;

    scanf("%lf %lf %lf %lf %d", &S, &C, &dis, &P, &N);

    struct Station st[10];

    st[0].d = 0;
    st[0].p = P;

    for(int i = 1; i <= N; i++)
    {
        scanf("%lf %lf", &st[i].d, &st[i].p);
    }

    // 终点，价格设为0，保证一定比沿途站便宜
    st[N + 1].d = S;
    st[N + 1].p = 0;

    int total = N + 2;

    // 按距离从小到大排序
    for(int i = 0; i < total - 1; i++)
    {
        for(int j = 0; j < total - 1 - i; j++)
        {
            if(st[j].d > st[j + 1].d)
            {
                struct Station tmp = st[j];
                st[j] = st[j + 1];
                st[j + 1] = tmp;
            }
        }
    }

    double maxReach = C * dis;

    // 检查相邻站是否可达
    for(int i = 0; i < total - 1; i++)
    {
        if(st[i + 1].d - st[i].d > maxReach + 1e-9)
        {
            printf("No Solution\n");
            return 0;
        }
    }

    double fuel = 0.0;
    double cost = 0.0;

    // 只处理起点和沿途城市，终点不买油
    for(int i = 0; i <= N; i++)
    {
        int nextCheaper = -1;

        // 找当前站满油可达范围内的第一个更便宜站
        for(int j = i + 1; j < total; j++)
        {
            if(st[j].d - st[i].d > maxReach + 1e-9)
            {
                break;
            }

            if(st[j].p < st[i].p - 1e-9)
            {
                nextCheaper = j;
                break;
            }
        }

        double targetFuel;

        if(nextCheaper != -1)
        {
            // 只买够到更便宜站的油
            targetFuel = (st[nextCheaper].d - st[i].d) / dis;
        }
        else
        {
            // 没有更便宜站，加满
            targetFuel = C;
        }

        if(fuel < targetFuel)
        {
            double buy = targetFuel - fuel;
            cost += buy * st[i].p;
            fuel = targetFuel;
        }

        double need = (st[i + 1].d - st[i].d) / dis;
        fuel -= need;

        if(fuel < -1e-9)
        {
            printf("No Solution\n");
            return 0;
        }
    }

    printf("%.2f\n", cost);
    return 0;
}
