#include <stdio.h>

int main(){
    int t;
    double a[10000], b[10000];
    scanf("%d", &t);
    getchar();
    for(int i = 1; i<=t; i++)
    {
        scanf("%lf%lf", &a[i], &b[i]);
    }
    for(int j = 1; j <= t; j++)
    {
        if(a[j] > b[j])
        {
            printf("Case #%d: Go-Jo\n", j);
        }
        else
        {
            printf("Case #%d: Bi-Pay\n", j);
        }
    }
    return 0;
}