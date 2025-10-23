#include <stdio.h>

int binarySearchPosition(int arr[], int left, int right, int key) {
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == key) {
            // Element found, return its position
            return mid + 1; // Positions are 1-based in the output
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    // Element not found
    return -1;
}

int main() {
    int N, M;

    // Input: N and M
    scanf("%d %d", &N, &M);

    int arr[N];

    // Input: Array elements A1, A2, ..., An
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    // Sort the array in non-descending order
    // (you can use a sorting algorithm or a built-in function like qsort)

    // Input: Query numbers Q1, Q2, ..., Qm
    for (int j = 0; j < M; j++) {
        int query;
        scanf("%d", &query);

        // Perform binary search to find the position of the query number
        int result = binarySearchPosition(arr, 0, N - 1, query);

        // Output the result
        printf("%d\n", result);
    }

    return 0;
}
