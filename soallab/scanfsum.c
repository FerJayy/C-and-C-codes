#include <stdio.h>

int main()
{
    double a, b, c, d;
    double e, f, g, h;    
    double i, j, k, l;
    double sum, sum2, sum3;
    scanf("(%lf+%lf)x(%lf-%lf)\n(%lf+%lf)x(%lf-%lf)\n(%lf+%lf)x(%lf-%lf)", &a, &b, &c, &d, &e, &f, &g, &h, &i, &j, &k, &l);
    getchar();
    sum = (a + b) * (c - d);
    sum2 = (e + f) * (g - h);
    sum3 = (i + j) * (k - l);
    printf("%.0lf %.0lf %.0lf\n", sum, sum2, sum3);

    return 0;
}
    