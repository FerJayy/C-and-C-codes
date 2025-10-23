#include <stdio.h>

int main()
{
    double a, b, c, d, e, f, g, h;
    scanf("%lf%lf\n%lf%lf\n%lf%lf\n%lf%lf", &a, &b, &c, &d, &e, &f, &g, &h);
    getchar();
    printf("$%.2lf\n", b / (1-a/100.00));
    printf("$%.2lf\n", d / (1-c/100.00));
    printf("$%.2lf\n", f / (1-e/100.00));
    printf("$%.2lf\n", h / (1-g/100.00));
    return 0;
}