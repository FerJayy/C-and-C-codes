#include <stdio.h>

int main(){

double a, b;
scanf("%lf%lf", &a, &b);
double sum;
sum = (a * 3600) + (b * 60);

printf("%.0lf\n", sum);
return 0;
}