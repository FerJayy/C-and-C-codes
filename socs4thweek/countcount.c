#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N;
        scanf("%d", &N);

        printf("Case #%d:\n", t);

        for (int i = 1; i <= N; i++) {
            if ((i % 3 == 0 || i % 5 == 0) && i % 15 != 0) {
                printf("%d Jojo\n", i);
            } else {
                printf("%d Lili\n", i);
            }
        }
    }

    return 0;
}
