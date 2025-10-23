#include <stdio.h>
#include <math.h>
int main()
{
    double a;
    double b;
    int num;
    scanf("%d", &num);
    getchar();
    scanf("%lf %lf", &a, &b);
    getchar();
    if(num == 1)
    {
        printf("%.1lf + %.1lf = %.1lf", a, b,  a + b);
        
    }
    else if(num == 2)
    {
        printf("%.1lf - %.1lf = %.1lf", a, b,  a - b);
    }
    else if(num == 3)
    {
        printf("%.1lf x %.1lf = %.1lf", a, b, a * b);
    }
    else if(num == 4 && b != 0)
    {
        printf("%.1lf / %.1lf = %.1lf", a, b, a / b);
    }
    else
        printf("ERROR");

    return 0;


}