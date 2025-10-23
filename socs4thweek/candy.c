#include <stdio.h>

int main()
{
    int t;
    int n, m;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d %d", &n, &m);
        getchar();
        int c[n];
        for(int j = 0; j < n; j++)   
        {
            scanf("%d", &c[j]); getchar();
        }
        int max = 0;
        for(int j = 0; j < n; j++)
        {
            int candies = m/c[j];
            if(candies > max)
            {
                max = candies;
            }
        }
        printf("Case #%d: %d\n", i, max);
    }
    return 0;
}