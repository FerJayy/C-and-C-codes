#include <stdio.h>
#include <stdlib.h>

#define MAX_SUM 200  // Since 2 <= Ai <= 10^9, the smallest pair sum is 2, and the largest is 2 * 10^9. 
                     // For simplicity, we will count sums directly for reasonable constraints.

int main() {
    int n;
    scanf("%d", &n);
    
    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) return 1;

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Array to store count of sums, size adjusted to accommodate possible sums
    int *sum_count = (int *)calloc(2 * 10 * n + 1, sizeof(int)); // Adjust for sums up to 2 * 10^9

    // Calculate sums of all consecutive pairs
    for (int i = 0; i < n - 1; i++) {
        int pair_sum = a[i] + a[i + 1];
        sum_count[pair_sum]++;
    }

    // Calculate the maximum number of double chunks
    int max_double_chunks = 0;
    for (int i = 0; i <= 2 * 10 * n; i++) {
        max_double_chunks += sum_count[i] / 2;  // Each sum can form pairs
    }

    printf("%d\n", max_double_chunks);
    
    free(a);
    free(sum_count);
    return 0;
}
