#include <stdio.h>

int main() {
    int x, y, k;
    scanf("%d %d %d", &x, &y, &k);

    int time = -1; // Initialize time to -1 (impossible)

    // Check if it's possible for the elevators to be on the same level
    if ((x < k && y > k) || (x > k && y < k)) {
        // Calculate the time when the elevators will meet
        time = (x < y) ? (y - k) : (x - k);
    }

    printf("%d\n", time);

    return 0;
}
