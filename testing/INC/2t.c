#include <stdio.h>

int main() {
    int N, M, K;
    
    // Read inputs
    scanf("%d %d %d", &N, &M, &K);
    int P[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &P[i]);
    }
    
    int days = 0;

    // Loop through each day
    for (int i = 0; i < N; i++) {
        if (M >= P[i]) {          // If enough milk is available, use it
            M -= P[i];
        } else if (K > 0) {       // If not enough milk but at least one biscuit is available, use a biscuit
            K -= 1;
        } else {                  // If neither milk nor biscuits are sufficient, stop the diet plan
            break;
        }
        days++;                   // Increment days if the diet is maintained
    }
    
    // Print the result
    printf("%d\n", days);
    
    return 0;
}
