#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N;
        scanf("%d", &N);

        printf("Case %d:", t);

        int pieces = 1;
        for (int i = 0; i < N; i++) {
            printf(" %d", pieces);
            pieces += i + 1;
        }

        printf("\n");
    }

    return 0;
}
