#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *a, count = 0, j;
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }
    
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] + a[j] == a[0] + a[1]) {
                count++;
                i = j;
                break;
            }
        }
    }
    printf("%d\n", count);
    free(a);
    return 0;
}