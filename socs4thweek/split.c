
#include <stdio.h>

int solve() {
	long long int n;
	scanf("%lld", &n); getchar();
		
		long long int a[n], total = 0;
		
		for(long long int j = 0; j < n; j++) {
			scanf("%lld", &a[j]); getchar();
			total += a[j];
		}
		
		if(total % 2 == 0) {
			long long int halfSum = total/2, leftSum = 0;
			for(int j = 0; j < n; j++) {
				leftSum += a[j];
				if(leftSum == halfSum) {
					return 1;
				}
			}
		}
		
		return 0;
		
}

int main() {
	
	long long int t;
	
	scanf("%lld", &t); getchar();
	
	for(long long int i = 1; i <= t; i++) {
		if(solve()) {
			printf("Case #%lld: Yes\n", i);
		} else {	
			printf("Case #%lld: No\n", i);
		}
	}
    
}