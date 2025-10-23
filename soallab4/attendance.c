#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int teams[N + 1];
    int shirt;
    int incompleteTeams = 0;

    for (int i = 1; i <= N; i++) {
        teams[i] = 0;
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &shirt);
            if (shirt > 0) {
                teams[shirt]++;
            }
        }
    }
    for (int i = 1; i <= N; i++) {
        if (teams[i] < N) {
            incompleteTeams++;
        }
    }

    printf("%d\n", incompleteTeams);

    return 0;
}
