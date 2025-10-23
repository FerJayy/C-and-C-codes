#include <stdio.h>
#include <string.h>
typedef struct{
	int date;
	char sub[11];
}data;
data list[101];
void bubbleSort(int size){
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			if(list[j].date>list[j+1].date){
				data temp;
				temp = list[j];
				list[j] = list[j+1];
				list[j+1] = temp;
			}
			else if(list[j].date==list[j+1].date){
				if(strcmp(list[j].sub, list[j+1].sub)>0){
				data temp;
				temp = list[j];
				list[j] = list[j+1];
				list[j+1] = temp;
				}
			}
		}
	}
}
int main(){
	int test;
	
	scanf("%d", &test);
	for(int i=0; i<test; i++){
		scanf("%s %d", list[i].sub, &list[i].date);
	}
	bubbleSort(test);
	for(int j=0; j<test; j++){
		printf("%s\n", list[j].sub);
	}
	return 0;
}

