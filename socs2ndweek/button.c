#include <stdio.h>

int main()
{
    int N;
    double click;
    scanf("%d", &N);

    for(int i = 1; i<= N; i++)
    {
        click += (i-1)*50;
        click += 100;
    }
    printf("%.0lf\n", click);
}