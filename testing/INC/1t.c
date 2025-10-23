#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_N 100
#define MAX_STRING_LENGTH 11

typedef struct {
    char team[MAX_STRING_LENGTH];
    char institution[MAX_STRING_LENGTH];
    int rank;
} Team;

int compare(const void *a, const void *b) {
    return ((Team *)a)->rank - ((Team *)b)->rank;
}

int main() {
    int N, M, K;
    scanf("%d %d %d", &N, &M, &K);
    
    Team teams[MAX_N];
    
    for (int i = 0; i < N; i++) {
        scanf("%s %s", teams[i].team, teams[i].institution);
        teams[i].rank = i;
    }

    qsort(teams, N, sizeof(Team), compare);

    int eligibleInstitutions[MAX_N] = {0};
    int goldenTicketCount = 0;
    Team goldenTeams[MAX_N];

    for (int i = 0; i < M; i++) {
        eligibleInstitutions[teams[i].rank] = 1;
    }

    for (int i = M; i < N; i++) {
        char *currentInstitution = teams[i].institution;
        int institutionIndex = -1;

        for (int j = 0; j < goldenTicketCount; j++) {
            if (strcmp(goldenTeams[j].institution, currentInstitution) == 0) {
                institutionIndex = j;
                break;
            }
        }

        if (institutionIndex == -1) {
            if (eligibleInstitutions[teams[i].rank] == 0) {
                if (goldenTicketCount < K) {
                    goldenTeams[goldenTicketCount++] = teams[i];
                }
            }
        }
    }

    printf("%d\n", goldenTicketCount);
    for (int i = 0; i < goldenTicketCount; i++) {
        printf("%s\n", goldenTeams[i].team);
    }

    return 0;
}
