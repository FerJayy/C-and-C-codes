#include <stdio.h>

int main()
{
    int n;
    double a;
    double j, l, b;
    scanf("%d", &n); getchar();
    scanf("%lf%lf%lf", &j, &l, &b); getchar();
    double avg;
    double total;
    total = j + l + b;
    for(int i=0; i<n; i++)
    {
        scanf("%lf", &a); getchar();
        total += a;
    }
    avg = total / (n + 3);

    if (j >= avg) {
        printf("Jojo lolos\n");
    } else {
        printf("Jojo tidak lolos\n");
    }

    if (l >= avg) {
        printf("Lili lolos\n");
    } else {
        printf("Lili tidak lolos\n");
    }

    if (b >= avg) {
        printf("Bibi lolos\n");
    } else {
        printf("Bibi tidak lolos\n");
    }
    return 0;
}