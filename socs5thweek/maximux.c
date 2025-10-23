#include <stdio.h>

int main() {
    long long int n;
    scanf("%lld", &n);
    getchar();

    long long int a[100001]; // Adjust the array size
    long long int max;
    for (int i = 0; i < n; i++) {
        long long int s;
        scanf("%lld", &s);
        getchar();

        for (int j = 0; j < s; j++) {
            scanf("%lld", &a[j]);
            getchar();
            max = a[0] + a[1];
            for (int k = 0; k < s; k++)
            {
                for (int l = 0; l < s; l++)
                {
                    long long int current = a[k] + a[l+1];
                    if (current > max) 
                    {
                        max = current;
                    }
                }
        }
    }
    printf("Case #%lld: %lld\n", i + 1, max);
    }   
return 0;
}
