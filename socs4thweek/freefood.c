#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N, M;
        scanf("%d %d", &N, &M);

        int menu[N];
        for (int i = 0; i < N; i++) {
            scanf("%d", &menu[i]);
        }

        int totalCost = 0;
        for (int i = 0; i < N; i++) {
            totalCost += menu[i];
        }

        if (totalCost > M) {
            printf("Case #%d: Wash dishes\n", t);
        } else {
            printf("Case #%d: No worries\n", t);
        }
    }

    return 0;
}

