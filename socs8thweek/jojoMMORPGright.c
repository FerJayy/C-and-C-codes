#include <stdio.h>
void swap(long long int *a, long long int *b){
	long long int t = *a;
	*a=*b;
	*b=t;
}

long long int partitioning(long long int arr[], long long int left, long long int right){ 
	long long int pivot = arr[right];
	long long int i = (left-1);
	
	for(int j=left; j<=right-1; j++){
		if(arr[j]<pivot){
			i++;
			swap(&arr[i], &arr[j]);
		}
	}
	swap(&arr[i+1], &arr[right]); 
	return (i+1);
}

void quickSort(long long int arr[], long long int left, long long int right){
	if(left<right){
		long long int pivot = partitioning(arr, left, right); 
		
		quickSort(arr, left, pivot-1);
		quickSort(arr, pivot+1, right);
	}
}

int main(){
	long long int test;
	long long int num[100001]={};
	long long int power;
	
	scanf("%d", &test);
	for(int i=0; i<test; i++){
		scanf("%lld", &num[i]);
	}
	quickSort(num, 0, test-1);
	
	scanf("%lld", &power);
	
	int count = 0;
	for(int k=0; k<test; k++){
		if(power >= num[k] && power>=0){
			power -= num[k];
			count++;
		}
		else{
			break;
		}
	}
	printf("%d\n", count);
	
	return 0;
}
