// Sorted Linked List

// PUSH

// Single Linked List
// head, curr
// Push Head: 4->10->15 (node>head)
// Push 3: 3->4->10->15
// node->value = 3
// head->value = 4
// Push 5 (node > curr->next)
// 3->4(a)->10(b)->15
// a->next = node
// node->next = b
// Push 20
// 3->4->10->15

#include <stdio.h>
#include <stdlib.h>

typedef struct tdata {
	int value;
	struct tdata *next;
}tdata;

tdata *head=NULL, *curr=NULL;

tdata *newNode(int value){
	tdata *node = (tdata*) malloc(sizeof(tdata));
	node->value = value;
	return node;
}

void display(){
	printf("Current linked list: ");
	curr = head;
	while(curr!=NULL){
		printf("%d, ", curr->value);
		curr=curr->next;
	}
}

void push(int value){
	tdata *node = newNode(value);
	// Push 1
	if(head == NULL){
		head = node;
		node->next = NULL;
	}
	// Push Head
	else if(node->value < head->value){
		node->next = head;
		head = node;
	}
	// Push Mid & Tail
	else {
		curr = head;
		while(curr->next != NULL && node->value > curr->next->value) curr=curr->next;
		// Push Tail
		if(curr->next == NULL){
			curr->next = node;
			node->next = NULL;
		}
		// Push Mid
		else {
//			tdata *a = curr;
//			tdata *b = curr->next;
			node->next = curr->next;
			curr->next = node;
		}
	}
}

void pop(int value){
	curr = head;
	// Pop Head
	if(head->value == value){
		head = head->next;
		free(curr);
	}
	// Pop Non-Head
	else {
		// 1, 4, 6(a, curr), 8(del), 9(b)
		// Pop 8
		while(curr->next != NULL && curr->next->value != value) curr=curr->next;
		if(curr->next == NULL){
			printf("Value not found...");
		}
		else {
			tdata *a = curr;
			tdata *del = curr->next;
			tdata *b = del->next;
			a->next = b;
			free(del);
		}
	}
}

void popAll(){
	while(head != NULL){
		curr = head;
		head = head->next;
		free(curr);
	}
}

int main(){
	int menu = 0;
	do{
		display();
		printf("\n1. Push\n");
		printf("2. Pop\n");
		printf("3. Pop All\n");
		printf("4. Exit\n");
		do{
			printf(">> ");
			scanf("%d", &menu);getchar();
		}while(menu < 1 || menu > 4);
		if(menu == 1){
			int value;
			printf("Input value: ");
			scanf("%d", &value);getchar();
			push(value);
		}else if(menu == 2){
			if(head == NULL){
				printf("There is no data...\n");
			}
			else {
				int value;
				printf("Input value: ");
				scanf("%d", &value);getchar();
				pop(value);	
			}
		}else if(menu == 3){
			if(head != NULL){
				popAll();
			}
		}
	}while(menu != 4);
	
	return 0;
}












