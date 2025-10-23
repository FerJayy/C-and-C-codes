#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    getchar();
    for(int i = 0; i < t; i++)
    {
        long long int n, k;
        long long int a[100001];
        scanf("%lld %lld", &n, &k); getchar();
        long long int count = 0;
        for(int j = 0; j < n; j++)
        {
            scanf("%lld", &a[j]);
            getchar();
        }
        for(int l = 0; l < n; l++)
        {
           if(k <= a[l])
           {
                count++;
           }
        }
        printf("Case #%d: ", i + 1);
        printf("%lld\n", count);
    }
}