#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int matrix[100][100];

    // Read matrix elements
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check rows
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            for (int k = j + 1; k < n; ++k) {
                if (matrix[i][j] == matrix[i][k]) {
                    printf("Nay\n");
                    return 0;
                }
            }
        }
    }

    // Check columns
    for (int j = 0; j < n; ++j) {
        for (int i = 0; i < n; ++i) {
            for (int k = i + 1; k < n; ++k) {
                if (matrix[i][j] == matrix[k][j]) {
                    printf("Nay\n");
                    return 0;
                }
            }
        }
    }

    printf("Yay\n");

    return 0;
}
