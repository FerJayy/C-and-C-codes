//// Linear Probing
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#define SIZE 10
//
//int count = 0;
//
//struct data{
//	char name[100];
//}*table[SIZE];
//
//struct data *create(char name[]){
//	data *temp = (data*)malloc(sizeof(data));
//	strcpy(temp->name, name);
//	return temp;
//}
//
//int hashFunction(char name[]){
//	int key = 0;
//	
//	for(int i = 0; i < strlen(name); i++){
//		key += name[i];
//	}
//	return key % SIZE;
//}
//
//void insert(char name[]){
//	if(count == SIZE){
//		printf("Table is full\n");
//		return;
//	}
//	
//	data *temp = create(name);
//	int key = hashFunction(name);
//	
//	if(table[key] == NULL){
//		table[key] = temp;
//		count++;
//		return;
//	} else {
//		while(table[key] != NULL){
//			key = (key+1)%SIZE;
//		}
//		table[key] = temp;
//		count++;
//		return;
//	}
//}
//
//void search(char find[]){
//	if(count == 0){
//		printf("Table empty!\n");
//		return;
//	}
//	for(int i = 0; i < SIZE; i++){
//		if(table[i]!=NULL && strcmp(table[i]->name, find)==0){
//			printf("%s is found at index %d\n", find, i+1);
//			return;
//		}
//	}
//	printf("%s is not available in the table!\n", find);
//	return;
//}
//
//int deletionSearch(char find[]){
//	int cek = 0;
//	if(count == 0){
//		return -1;
//	}
//	for(int i = 0; i < SIZE; i++){
//		if(table[i]!=NULL && strcmp(table[i]->name, find)==0){
//			return i;
//		}
//	}
//	return 0;
//}
//
//void pop(char remove[]){
//	int available = deletionSearch(remove);
//	if(available == 0){
//		printf("%s does not exist in the table\n", remove);
//		return;
//	} else if(available == -1){
//		printf("Table empty\n");
//		return;
//	} else {
//		free(table[available]);
//		table[available] = NULL;
//		count--;
//		return;
//	}
//}
//
//void print(){
//	for(int i = 0; i < SIZE; i++){
//		printf("%d. ", i+1);
//		if(table[i] == NULL){
//			printf("NULL\n");
//		} else {
//			printf("%s\n", table[i]->name);
//		}
//	}
//}
//
//int main(){
//	insert("Ken");
//	insert("enK");
//	insert("Reynaldo Vinsen");
//	search("enK");
//	pop("enK");
//	search("enK");
//	print();
//	return 0;
//}

// Chaining
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 10

int count = 0;

typedef struct data{
	char name[100];
	struct data *next;
}data;
struct data *table[SIZE];

struct data *create(char name[]){
	data *temp = (data*)malloc(sizeof(data));
	strcpy(temp->name, name);
	temp->next = NULL;
	return temp;
}

int hashFunction(char name[]){
	int key = 0;
	
	for(int i = 0; i < strlen(name); i++){
		key += name[i];
	}
	return key % SIZE;
}

void insert(char name[]){
	if(count == SIZE){
		printf("Table full!\n");
		return;
	}
	
	data *temp = create(name);
	int key = hashFunction(name);
	
	if(table[key] == NULL){
		table[key] = temp;
		count++;
		return;
	} else {
		data *curr = table[key];
		while(curr->next!=NULL){
			curr = curr->next;
		}
		curr->next = temp;
		count++;
		return;
	}
}

void search(char find[]){
	for(int i = 0; i < SIZE; i++){
		if(table[i]!=NULL){
			if(strcmp(table[i]->name, find)==0){
				printf("%s is found at index %d\n", find, i+1);
				return;
			} else {
				data *curr = table[i]->next;
				while(curr!=NULL){
					if(strcmp(curr->name, find)==0){
						printf("%s is found at index %d\n", find, i+1);
						return;
					}
					curr = curr->next;
				}
			}
		}		
		}
		printf("%s is not available in the table\n", find);
}

int deletionSearch(char find[]){
	int cek = 0;
	if(count == 0){
		return -1;
	}
	for(int i = 0; i < SIZE; i++){
		if(table[i]!=NULL){
			if(strcmp(table[i]->name, find)==0){
				return i;
			} else {
				data *curr = table[i]->next;
				while(curr!=NULL){
					if(strcmp(curr->name, find)==0){
						return i;
					}
					curr = curr->next;
				}
			}
		}		
		}
		if(cek == 0){
			return 0;
		}
}

void deletion(char remove[]){
	int available = deletionSearch(remove);
	
	if(available == 0){
		printf("%s does not exist in the table\n", remove);
		return;
	} else if(available == -1){
		printf("Table is empty\n");
		return;
	}
	
	if(table[available]!=NULL && strcmp(table[available]->name, remove)==0){
		if(table[available]->next == NULL){
			free(table[available]);
			count--;
			return;
		} else {
			data *temp = table[available];
			table[available] = table[available]->next;
			count--;
			return;
		}
	} else {
		data *curr = table[available];
		while(curr!=NULL && strcmp(curr->next->name, remove)!=0){
			curr = curr->next;
		}
		data *temp = curr->next;
		curr->next = curr->next->next;
		free(temp);
		count--;
		return;
	}
}

void print(){
	for(int i = 0; i < SIZE; i++){
		printf("%d. ", i+1);
		if(table[i]!=NULL){
			printf("%s", table[i]);
			data *curr = table[i]->next;
			while(curr!=NULL){
				printf(" -> %s", curr->name);
				curr = curr->next;
			}
		} else {
			printf("NULL");
		}
		printf("\n");
	}
}

int main(){
	insert("Ken");
	insert("enK");
	
	search("Ken");
	search("enK");
	deletion("enK");
	deletion("sodachi");
	print();
	
	return 0;
}
