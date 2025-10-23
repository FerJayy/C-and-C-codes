#include <stdio.h>

int main()
{
    float a, b, c, d;
    float e, f, g, h;
    float i, j, k, l;
    float result1, result2, result3;
    scanf("%f %f %f %f\n%f %f %f %f\n%f %f %f %f", &a, &b, &c, &d, &e, &f, &g, &h, &i, &j, &k, &l);
    getchar();
    result1 = (a/1 + b/2 + c/3 +  d/4) * 2 + (b/2 + c/3 + d/4 + c/3) * 2;
    result2 = (e/1 + f/2 + g/3 +  h/4) * 2 + (f/2 + g/3 + h/4 + g/3) * 2;
    result3 = (i/1 + j/2 + k/3 +  l/4) * 2 + (j/2 + k/3 + l/4 + k/3) * 2;
    printf("%.2f\n", result1);
    printf("%.2f\n", result2);
    printf("%.2f\n", result3);

    return 0;
}