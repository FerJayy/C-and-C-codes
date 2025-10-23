#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    double damage;

    for (int i = 1; i <= N; i++) {
         damage += 100;
         damage += (i-1)*50;
         
    }

    printf("%.0lf\n", damage);

    return 0;
}

