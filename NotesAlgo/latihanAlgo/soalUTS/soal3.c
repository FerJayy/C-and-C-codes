#include <stdio.h>

int main()
{
    int t;
    int n;
    double per;
    double bulan;
    scanf("%d", &t);
    int total;
    for(int i = 1; i <= t; i++)
    {
        scanf("%d%lf%lf", &n, &per, &bulan); getchar();   
        total = 0;
        printf("Case #%d:\n", i);
        for(int i = 1; i <= bulan; i++)
        {
            n += n * ((per/100)/12) * 80/100;
            printf("%d %d\n", i, n);
        }

    }
    return 0;
}