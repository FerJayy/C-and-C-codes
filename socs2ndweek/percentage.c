#include <stdio.h>
int main()
{
    int t;
    double a, b, c, d, e, f;

    scanf("%d", &t);
    scanf("%lf%lf\n%lf%lf\n%lf%lf", &a, &b, &c, &d, &e, &f);
    getchar();

    printf("%.2lf\n", b * (a/100.00));
    printf("%.2lf\n", d * (c/100.00));
    printf("%.2lf\n", f * (e/100.00));

    return 0;
}