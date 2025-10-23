#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void swap(char **a, char **b) {
    char *temp = *a;
    *a = *b;
    *b = temp;
}

void swapint(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    FILE *f = fopen("testdata.in", "r");

    if (f == NULL) {
        perror("Error opening file");
        return 1;
    }

    int n;
    fscanf(f, "%d\n", &n);

    int id[n];
    char *s[n];

    for (int i = 0; i < n; i++) {
        s[i] = malloc(41);  // Allocate memory for each string
        fscanf(f, "%d#%[^\n]\n", &id[i], s[i]);
    }

    fclose(f);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(s[j], s[j + 1]) > 0) {
                swap(&s[j], &s[j + 1]);
                swapint(&id[j], &id[j + 1]);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (id[i]) {
            printf("%d %s\n", id[i], s[i]);
            free(s[i]);  // Free allocated memory
        }
    }

    return 0;
}
