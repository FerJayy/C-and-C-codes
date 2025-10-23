#include <stdio.h>

int main()
{
    double a, b, c;

    scanf("%lf%lf%lf", &a, &b, &c);
    getchar();
    printf("%.0lf\n", a * b * c);

    return 0;
}