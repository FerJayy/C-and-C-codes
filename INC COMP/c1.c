#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int A;
    scanf("%d", &A);
    getchar();

    char input[1000001];
    fgets(input, sizeof(input), stdin);

    long long int count[101] = {0};  
    long long int pairedNumbers[101]; 
    int pairedCount = 0;

    char *token = strtok(input, " ");
    while (token != NULL) {
        long long int number = atoll(token); 
        if (number >= 0 && number <= 100) {  
            count[number]++;
        }
        token = strtok(NULL, " ");
    }

    for (int i = 0; i <= 100; ++i) {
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