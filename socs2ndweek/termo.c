#include <stdio.h>

int main()
{
    int t;
    double c1, c2, c3;
    scanf("%d\n", &t);
    scanf("%lf\n%lf\n%lf", &c1, &c2, &c3);
    getchar();
    printf("%.2lf %.2lf %.2lf\n", c1 * 0.8, c1 * 1.8 + 32, c1 + 273);
    printf("%.2lf %.2lf %.2lf\n", c2 * 0.8, c2 * 1.8 + 32, c2 + 273);
    printf("%.2lf %.2lf %.2lf\n", c3 * 0.8, c3 * 1.8 + 32, c3 + 273);

    return 0;
}