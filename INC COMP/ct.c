#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int A;
    scanf("%d", &A);
    getchar();
    
    char input[10001];
    fgets(input, sizeof(input), stdin);

    int count[101] = {0};
    long long int pairedNumbers[100001];
    int pairedCount = 0;

    char *token = strtok(input, " ");
    while (token != NULL) {
        int number = atoi(token);
        count[number]++;
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < 101; ++i) {
        if (count[i] > 1) {
            pairedNumbers[pairedCount++] = i;
        }
    }

    if (pairedCount == 0) {
        pairedNumbers[pairedCount++] = 1;
    }

    printf("%d\n", pairedCount);

    return 0;
}