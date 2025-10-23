#include <stdio.h>

int main()
{
    int t;
    double r, h;
    double area;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
      scanf("%lf%lf", &r, &h);
      getchar();
      area = 2*(3.14*r)*(r+h);
      printf("Case #%d: %.2lf\n", i, area);

    }
}