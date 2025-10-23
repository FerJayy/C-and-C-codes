#include <stdio.h>

int main(){
	int T;
	scanf("%d", &T);
	int answers[T];
	
	for(int i = 0; i < T; i++){
		int N, X;
		scanf("%d %d", &N, &X);
		if(N%2 == 0) N++;
		int minFlips = 0;
		int minPages = N-X;
		
		if(minPages > X){
			minPages = X;
		} else if(N == X){
			minPages = 0;
		}
		
		minFlips = minPages/2;
		answers[i] = minFlips;
	}

	for(int i = 0; i < T; i++){
		printf("Case #%d: %d\n", i+1, answers[i]);
	}
	
	return 0;
}