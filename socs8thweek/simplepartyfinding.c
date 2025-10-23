#include <stdio.h>
void bubbleSort(int array[], int size){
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
	int MMR[1001];
	int choose;
	int find;
	
	scanf("%d", &test);
	for(int i=0; i<test; i++){
		scanf("%d", &size);
		for(int j=0; j<size; j++){
			scanf("%d", &MMR[j]);
		}
		scanf("%d", &choose);
		bubbleSort(MMR, size);
		int k;
		for(k=0; k<size; k++){
			if(MMR[k]==choose && k==size-1){
				if(MMR[k]<MMR[k-1]){
					printf("CASE #%d: %d %d\n", i+1, MMR[k], MMR[k-1]);
				}
				else{
					printf("CASE #%d: %d %d\n", i+1, MMR[k-1], MMR[k]);
				}
				break;
			}
			else if(MMR[k]==choose){
				if(MMR[k]<MMR[k+1]){
					printf("CASE #%d: %d %d\n", i+1, MMR[k], MMR[k+1]);
				}
				else{
					printf("CASE #%d: %d %d\n", i+1, MMR[k+1], MMR[k]);
				}
				break;
			}
		}
		if(k==size){
			printf("CASE #%d: -1 -1\n", i+1);
		}
	}
	
	return 0;
}
