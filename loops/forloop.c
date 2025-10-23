#include <stdio.h>

int main()
{
    int t;
    double a, b, c, d;
    scanf("%d", &t);
    for(int i = 1; i<=t; i++)
    {
        scanf("%lf%lf%lf%lf", &a, &b, &c, &d);
        getchar();
        double sum = (a/1 + (b/2*2) + (c/3*2) + d/4) * 2;
        printf("%.2lf\n", sum);
    }
    return 0;

}
