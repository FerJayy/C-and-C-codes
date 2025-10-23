#include <stdio.h>
#include <string.h>
typedef struct{
	char city[1001];
	char sym;
	double num;
}data;
data list[101]={};

void bubbleSort(int size){
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			double temp1, temp2;
			if(list[j].sym == 'F'){
				temp1 = (list[j].num - 32) * 5 / 9;
			}
			else{
				temp1 = list[j].num;
			}
			if(list[j+1].sym == 'F'){
				temp2 = (list[j+1].num - 32) * 5 / 9;
			}
			else{
				temp2 = list[j+1].num;
			}
			if(temp1>temp2){
				data temp;
				temp = list[j];
				list[j] = list[j+1];
				list[j+1] = temp;
			}
			else if(temp1==temp2){
				if(strcmp(list[j].city, list[j+1].city)>0){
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
	
	FILE *p;
	p = fopen("testdata.in", "r");
	
	int count = 0;
	while(!feof(p)){
		fscanf(p, "%[^#]#%lf#%c\n", list[count].city, &list[count].num, &list[count].sym);
		count++;
	}
	bubbleSort(count);
	
	for(int k=0; k<count; k++){
		printf("%s is %.2lf%c\n", list[k].city, list[k].num, list[k].sym);
	}
	
	return 0;
}
