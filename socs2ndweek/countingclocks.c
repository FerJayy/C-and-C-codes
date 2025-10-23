#include <stdio.h>

int main()
{
    int t;
    double a, b, c, d, e, f;

    scanf("%d", &t);
    getchar();
    scanf("%lf%lf", &a, &b);
    getchar();
    scanf("%lf%lf", &c, &d);
    getchar();
    scanf("%lf%lf", &e, &f);
    getchar();

    printf("%.2lf\n", a/360 * b);
    printf("%.2lf\n", c/360 * d);
    printf("%.2lf\n", e/360 * f);
    return 0;
}