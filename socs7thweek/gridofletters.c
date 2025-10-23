#include <stdio.h>
#include <string.h>

void bubbleSort(char array[], int size){
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			if(array[j]>array[j+1]){
				char temp;
				temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
			}
		}
	}
}
int main(){
	char letter[201][201];
	int test, len;
	
	scanf("%d %d", &test, &len);
	for(int i=0; i<test; i++){
		scanf("%s", letter[i]);
		bubbleSort(letter, len);
        printf("%s\n", letter[i]);		
	}

	return 0;
}
