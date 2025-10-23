#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T); 

    for (int i = 1; i <= T; i++) {
        long long N;
        scanf("%lld", &N); 
        int length = 0;
        
        if (N == 0) {
            length = 1; 
        } else {
            while (N > 0) {
                N /= 10;
                length++;
            }
        }

        printf("Case #%d: %d\n", i, length);
    }

    return 0;
}
