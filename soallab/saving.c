#include <stdio.h>

int main()
{
    double x;
    double y;
    double result, result2, resultend;

    scanf("%lf%lf", &x, &y);
    getchar();
    result = x + (x*(y/100.00));
    result2 =  result + (result*(y/100.00));
    resultend = result2 + (result2*(y/100.00));
    printf("%.2lf\n", resultend);
    
    return 0;
}