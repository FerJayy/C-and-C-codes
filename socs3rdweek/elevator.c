#include <stdio.h>

int main(){
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);
    getchar();
      if((c - a) == (b - c) && (b - c) >=0 && (c - a) >=0 )
        {
        printf("%.0lf\n", b - c);
        }
        else
        {
        printf("-1\n");
        } 
    
    return 0;
}