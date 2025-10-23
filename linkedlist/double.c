#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

typedef struct tdata{
	char id[10];
	char name[50];
	int score;
	struct tdata *next, *prev;
}tdata;

tdata *head=NULL, *curr=NULL, *tail=NULL;

void display(){
	curr = head;
	int no = 1;
	// head == NULL?
	if(head == NULL){
		printf("There is no data yet...\n");
	}
	else {
		for(int i = 0;i<47;i++) printf("=");
		printf("\n| %-4s | %-5s | %-20s | %-5s |\n", "No", "ID", "Name", "Score");
		for(int i = 0;i<47;i++) printf("=");
		while(curr != NULL){
			printf("\n| %-4d | %-5d | %-20s | %-5d |", no, curr->id, curr->name, curr->score);
			curr=curr->next;
			no++;
		}
		printf("\n");
		for(int i = 0;i<47;i++) printf("=");
	}
}

void idGenerator(char id[]){
	srand(time(0));
	for(int i = 0;i<3;i++){
		id[i] = rand() % 10 + '0';
	}
}

tdata *newNode(char id[], char name[], int score){
	tdata *node = (tdata*) malloc(sizeof(tdata));
	strcpy(node->id, id);
	strcpy(node->name, name);
	node->score = score;
	return node;
}

void push(char id[], char name[], int score){
	tdata *node = newNode(id, name, score);
	
	// Push 1
	if(head == NULL){
		head = tail = node;
		node->next = node->prev = NULL;
	}
	// Push Head
	else if(strcmp(node->id, head->id)<0){
		node->next = head;
		head->prev = node;
		head = node;
		head->prev = NULL;
	}
	// Push Tail
	else if(strcmp(node->id, tail->id)>0){
		tail->next = node;
		node->prev = tail;
		tail = node;
		tail->next = NULL;
	}
	// Push Mid
	else {
		curr = head; 
		// 2 5 8 10 
		// push 9
		while(strcmp(node->id, curr->next->id)>0) curr=curr->next;
		tdata *a = curr;
		tdata *b = curr->next;
		a->next = node;
		node->prev = a;
		node->next = b;
		b->prev = node;
	}
}

void pop(char id[]){
	// Pop 1
	if(head == tail){
		free(head);
		head = tail = NULL;
	}
	// Pop Head
	else if(strcmp(head->id, id)==0){
		head = head->next;
		free(head->prev);
		head->prev = NULL;
	}
	// Pop Tail
	else if(strcmp(tail->id, id)==0){
		tail = tail->prev;
		free(tail->next);
		tail->next = NULL;
	}
	// Pop Mid
	else {
		curr = head;
		while(curr!=NULL && strcmp(curr->id, id)!=0) curr=curr->next;
		// 2 5 8(a) 9(curr=del) 12(b)
		// pop 9
		if(curr==NULL){
			printf("ID is not found...\n");
			getchar();
		}
		else {
			tdata *a = curr->prev;
			tdata *del = curr;
			tdata *b = curr->next;
			a->next = b;
			b->prev = a;
			free(del);
		}
	}
}

int main(){
	int menu = 0;
	do{
		system("cls");
		display();
		printf("\n1. Push\n");
		printf("2. Pop\n");
		printf("3. Exit\n");
		do{
			printf(">> ");
			scanf("%d", &menu);getchar();
		}while(menu < 1 || menu > 3);
		if(menu == 1){
			char id[10];
			char name[50];
			int score;
			printf("Input name: ");
			scanf("%s", name);getchar();
			printf("Input score: ");
			scanf("%d", &score);getchar();
			// id = 3 random numbers (0-9)
			idGenerator(id);
			push(id, name, score);
		}else if(menu == 2){
			char id[10];
			printf("Input ID to pop: ");
			scanf("%s", id);getchar();
			pop(id);
		}
	}while(menu != 3);
	
	
	return 0;
}
















