#include <stdio.h>

int main()
{
    int n;
    double x;
    scanf("%d", &n);
    double sum;
    for(int i = 0; i < n; i++)
    {
        scanf("%lf", &x); getchar();
        sum += x;

    }
    printf("%.0lf\n", sum);

}