#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool all_num_or_dot(char s[]) {
	int n = strlen(s);
	for(int i = 0; i < n; i++) {
		if('0' <= s[i] && s[i] <= '9') continue;
		if(s[i] == '.') continue;
		return false;
	}
	return true;
}

int number_of_dot(char s[]) {
	int n = strlen(s);
	int sum = 0;
	for(int i = 0; i < n; i++) {
			
		if(s[i] == '.')sum++;
		
	}
	return sum;
}

bool pos_dot(char s[]) {
	int n = strlen(s);
	
	if(s[0] == '.' || s[n-1] == '.') return false;
	
	for(int i = 0; i < n; i++) {
		if(s[i] == '.' && s[i+1] == '.') return false;
	}	
	return true;
}

void solve(int i) {
	char s[200];
	scanf("%s", s); getchar();
	
	int sum = number_of_dot(s);
	
	if(all_num_or_dot(s) == true && number_of_dot(s) == 5 && pos_dot(s) == true) {
		printf("Case #%d: YES\n", i);
	} else {
		printf("Case #%d: NO\n", i);
	}
}

int main() {
	
	int t;
	
	scanf("%d", &t); getchar();
	
	for(int i = 1; i <= t; i++) {
		solve(i);
	}
	
}