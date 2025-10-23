#include <stdio.h>

int main()
{
    double a, b, c;
    scanf("%lf%lf%lf", &a, &b, &c);
    getchar();
    printf("%.2lf\n", (a * 20.00/100.00) + (b * 30.00/100.00) + (c * 50.00/100.00));
    
    return 0;

}