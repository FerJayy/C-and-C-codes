#include <stdio.h>

int main()
{
    int t;
    int n;
    long long int x[10000];
    long long int y[10000];
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n);
        long long int fail = 0;
        for(int j = 0; j < n; j++)
        {
            scanf("%lld", &x[j]); getchar();
        }
        for(int l = 0; l < n; l++)
        {
            scanf("%lld", &y[l]); getchar();
            if(x[l] < y[l])
            {
                fail++; 
            }
        }
        printf("Case #%d: ", i);
        printf("%lld\n", fail);
    }
}