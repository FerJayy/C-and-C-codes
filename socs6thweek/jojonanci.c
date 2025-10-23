#include <stdio.h>
int jojonanci(int a , int b,int n){
	if(n==1)return b;
	else if (n==0)return a;
	else return jojonanci(a,b,n-1)-jojonanci(a,b,n-2);
}

int main(){
	int test;
	scanf("%d",&test);
	for(int i = 0; i <test; i++){
	int a , b, n;
		scanf("%d %d %d",&n,&a,&b);getchar();
		printf("Case #%d: %d\n",i+1,jojonanci(a,b,n));
		
	}
}
