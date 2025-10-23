#include <stdio.h>
void bubbleSort(double array[], int size){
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
	int test, num;
	double arr[5001];
	
	scanf("%d", &test);
	for(int i=1; i<=test; i++){
		scanf("%d", &num);
		double total = 0;
		for(int j=0; j<num; j++){
			scanf("%lf", &arr[j]);
			total += arr[j];
		}
		bubbleSort(arr, num);
	
		//Mean
		double mean;
		mean = total / num;
		
		//Median
		double median;
		if(num % 2 == 0){
			int temp;
			temp = num / 2;
			median = (arr[temp-1] + arr[temp]) / 2;
		}
		else{
			median = arr[(num / 2)];
		}
		
		printf("Case #%d:\n", i);
		printf("Mean : %.2lf\n", mean);
		printf("Median : %.2lf\n", median);
	}
	
	return 0;
}
