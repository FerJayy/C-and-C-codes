#include <stdio.h>
#include <string.h>
struct data{
	char name[101];
	int nilai;
};
void bubbleSort(struct data list[], int size){
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			if(list[j].nilai==list[j+1].nilai){
				if(strcmp(list[j].name, list[j+1].name)>0){
					char temp2[1001];
					strcpy(temp2, list[j].name);
					strcpy(list[j].name, list[j+1].name);
					strcpy(list[j+1].name, temp2);
				}
			}
			else if(list[j].nilai<list[j+1].nilai){
				struct data temp[1001];
				temp[j] = list[j];
				list[j] = list[j+1];
				list[j+1] = temp[j];
			}
		}
	}
}

int main(){
	int test, num;
	char choose[101];
	struct data list[1001];
	
	scanf("%d", &test);
	getchar();
	for(int i=0; i<test; i++){
		scanf("%d", &num);
		for(int j=0; j<num; j++){
			scanf(" %[^#]#%d", list[j].name, &list[j].nilai);
			getchar();
		}
		scanf("%s", choose);
		bubbleSort(list, num);
			
		int pos;
		for(int t=0; t<num; t++){
			if(strcmp(list[t].name, choose)==0){
				pos = t;
			}
		}
		printf("Case #%d: %d\n", i+1, pos+1);
	}
	return 0;
}
