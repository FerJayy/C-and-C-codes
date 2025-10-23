#include <stdio.h>
#include <math.h>
int main()
{
    double n;
    double result;
    scanf("%lf", &n);
    getchar();
    result = pow(2,n);
    printf("%.0lf\n", result - 1);

    return 0;
}