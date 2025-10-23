#include <stdio.h>

int main()
{
    double a, b;
    scanf("%lf%lf", &a, &b);
    getchar();
    printf("%.2lf%%\n", a/b * 100);

    return 0;
}