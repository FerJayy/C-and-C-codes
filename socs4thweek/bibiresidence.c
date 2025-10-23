#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 1; i <= t; i++) {
        int n;
        scanf("%d", &n);

        int x[1001];
        for (int j = 0; j < n; j++) {
            scanf("%d", &x[j]);
        }

        int height = x[1] - x[0];
        if (height < 0) {
            height = -height;
        }

        for (int j = 1; j < n - 1; j++) {
            int diff = x[j + 1] - x[j];
            if (diff < 0) {
                diff = -diff;
            }

            if (diff < height) {
                height = diff;
            }
        }

        printf("Case #%d: %d\n", i, height);
    }

    return 0;
}
