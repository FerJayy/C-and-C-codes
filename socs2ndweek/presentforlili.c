#include <stdio.h>
int main()
{
    double l, b, h;
    scanf("%lf %lf %lf", &l, &b, &h);
    printf("%.3lf\n", 2 * 1/2 * b * h + 3*(l*b));
    return 0;
}
