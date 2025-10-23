#include <stdio.h>
int count = 0;
void bubbleSort(int array[], int size){
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			if(array[j]>array[j+1]){
				int temp;
				temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
				count++;
			}
		}
	}
}
int main(){
	int test, num;
	int arr[501];
	int swapTime;
	
	scanf("%d", &test);
	for(int i=1; i<=test; i++){
		scanf("%d %d", &num, &swapTime);
		for(int j=0; j<num; j++){
			scanf("%d", &arr[j]);
		}
		bubbleSort(arr, num);
		printf("Case #%d: %d\n", i, count*swapTime);
		count = 0;
	}
	
	
	return 0;
}
