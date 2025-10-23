#include <stdio.h>
void bubbleSort(long long int array[], int size){
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			if(array[j]>array[j+1]){
				int temp;
				temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
			}
		}
	}
}

int main(){
	int test, size;
	long long int arr[501];
	
	scanf("%d", &test);
	for(int i=0; i<test; i++){
		scanf("%d", &size);
		for(int j=0; j<size; j++){
			scanf("%lld", &arr[j]);
		}
		bubbleSort(arr, size);
		int half = size / 2;
		int max = 0;
		
		for(int x=0; x<half; x++){
			if(max < (arr[x+1] - arr[x])){
				if(arr[x]>arr[x+1]){
					max = arr[x] - arr[x+1];
				}
				else{
					max = arr[x+1] - arr[x];
				}
			}
		}
		long long int max2 = 0;
		for(int x=half; x<size; x++){
			if(max2 < (arr[x+1] - arr[x])){
				if(arr[x]>arr[x+1]){
					max2 = arr[x] - arr[x+1];
				}
				else{
					max2 = arr[x+1] - arr[x];
				}
			}
		}
		long long int min = max;
		if(min > max2){
			min = max2;
		}
		printf("Case #%d: %lld\n", i+1, min-1);
	}
	
	return 0;
}
