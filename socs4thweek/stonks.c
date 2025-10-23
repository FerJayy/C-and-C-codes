#include <stdio.h>

int main()
{
    int n;
    double max;
    scanf("%d", &n);
    for(int i = 0; i<n; i++)
    {
        double a;
        scanf("%lf", &a); getchar();
        if(a > 0)
        {
            max += a;
        }
    }
    printf("%.0lf\n", max);

    return 0;
}