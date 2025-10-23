#include <stdio.h>
#include <string.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 0; t < T; t++) {
        int N;
        char S[101];
        scanf("%d %s", &N, S);

        int liliWins = 0;
        int bibiWins = 0;

        for (int i = 0; i < N; i++) {
            if (S[i] == 'L') {
                liliWins++;
            } else if (S[i] == 'B') {
                bibiWins++;
            }
        }

        if (liliWins > bibiWins) {
            printf("Lili\n");
        } else if (bibiWins > liliWins) {
            printf("Bibi\n");
        } else {
            printf("None\n");
        }
    }

    return 0;
}
