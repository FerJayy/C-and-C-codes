#include <stdio.h>

int main() {
    // Input variables
    int N, M;
    
    // Read input
    scanf("%d %d", &N, &M);

    // Initialize array for numbers in the bag
    int bag[N];

    // Read N numbers to be put into the bag
    for (int i = 0; i < N; i++) {
        scanf("%d", &bag[i]);
    }

    // Remove numbers from the bag
    for (int i = 0; i < M; i++) {
        int numToRemove;
        scanf("%d", &numToRemove);

        // Remove all occurrences of numToRemove
        for (int j = 0; j < N; j++) {
            if (bag[j] == numToRemove) {
                bag[j] = -1; // Mark for removal
            }
        }
    }

    // Find the maximum number in the bag
    int maxNumber = -1;
    for (int i = 0; i < N; i++) {
        if (bag[i] != -1 && (maxNumber == -1 || bag[i] > maxNumber)) {
            maxNumber = bag[i];
        }
    }

    // Output the result
    if (maxNumber != -1) {
        printf("Maximum number is %d\n", maxNumber);
    } else {
        printf("Maximum number is -1\n");
    }

    return 0;
}
