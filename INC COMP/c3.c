#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *a, count = 0;
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int target_sum = a[0] + a[1];
    int *hash_table = (int *)calloc(20001, sizeof(int));

    for (i = 0; i < n; i++) {
        int complement = target_sum - a[i] + 10000;

        if (complement >= 0 && complement <= 20000 && hash_table[complement] > 0) {
            count++;
            hash_table[complement]--;
        } else {
            hash_table[a[i] + 10000]++;
        }
    }

    printf("%d\n", count);
    free(a);
    free(hash_table);
    return 0;
}
