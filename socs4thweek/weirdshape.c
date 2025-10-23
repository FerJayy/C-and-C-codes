#include<stdio.h>

int main (){
	int T,N;
	scanf("%d",&T);
	for ( int i = 1; i<=T; i++){
		scanf("%d",&N);
		getchar();
		for (int b=1; b<=N; b++){
			for ( int k=1; k<=N; k++){
				if (b==1 || b==N || k==1 || k==N || b==N-k+1 || b==k ){
					printf("*");
				}
				else {
					printf(" ");
				}
			}
			printf("\n");
		}
		printf("\n");
	}
}