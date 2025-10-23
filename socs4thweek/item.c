#include <stdio.h>

int main(){
    int t, n;
    int a;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n); getchar();
        double sum = 0;
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a); getchar();
            sum = sum + a;
        }
        printf("Case #%d: %.0lf\n", i, sum);
    }
    return 0;
}

