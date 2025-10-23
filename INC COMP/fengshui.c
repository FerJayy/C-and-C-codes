#include <stdio.h>
#include <stdlib.h>

int minSwaps(int* A, int N) {
    // Create an array to store the final positions
    int* finalPos = (int*)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        finalPos[A[i] - 1] = i; // Store the current index of each element
    }

    int swaps = 0;
    int* visited = (int*)calloc(N, sizeof(int)); // Track visited positions

    for (int i = 0; i < N; i++) {
        if (visited[i] || finalPos[i] == i) {
            continue; // Already in the right place or visited
        }

        // Count the size of the cycle
        int cycle_size = 0;
        int j = i;

        while (!visited[j]) {
            visited[j] = 1;
            j = finalPos[j]; // Move to the next index in the cycle
            cycle_size++;
        }

        // If there is a cycle of size `cycle_size`, it takes `cycle_size - 1` swaps
        if (cycle_size > 0) {
            swaps += (cycle_size - 1);
        }
    }

    free(finalPos);
    free(visited);
    return swaps;
}

int main() {
    int N;
    scanf("%d", &N);
    
    int* A = (int*)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }

    // Calculate the minimum number of swaps
    int result = minSwaps(A, N);
    printf("%d\n", result);

    // Free allocated memory
    free(A);
    return 0;
}