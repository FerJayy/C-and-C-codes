#include <stdio.h>

int main()
{
    double t, u, a;
    double result;
    scanf("%lf%lf%lf", &t, &u, &a);
    getchar();
    result = (t*20.00/100.00) + (u*30.00/100.00) + (a*50.00/100.00);
    printf("%.2lf\n", result);

    return 0;
}