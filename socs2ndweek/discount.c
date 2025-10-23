#include <stdio.h>

int main()
{
    double a, b;
    scanf("%lf%lf", &a, &b);
    getchar();
    double result = ((a - b) / a) * 100.00;
    printf("%.2lf%%\n", result);

    return 0;
}