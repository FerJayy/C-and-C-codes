#include <stdio.h>

int main(){
    int t;
    double a[10000], b[10000], c[10000];
    scanf("%d", &t);
    getchar();
    for(int i = 1; i<=t; i++)
    {
        scanf("%lf%lf%lf", &a[i], &b[i], &c[i]);
    }
    for(int j = 1; j <= t; j++)
    {
        if((a[j] * b[j]/100.00) < c[j])
        {
            printf("Case #%d: %.0lf\n", j, (a[j] * b[j]/100.00));
        }
        else
        {
            printf("Case #%d: %.0lf\n", j, c[j]);
        }
    }
    return 0;
}