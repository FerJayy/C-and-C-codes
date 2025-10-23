#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct tree {
	int value;
	struct tree *left, *right;
	int height;
}tree;

struct tree *root = NULL;

// In Order
void view(tree* curr){
	if(curr->left != NULL) view(curr->left);
	printf("%d ", curr->value);
	if(curr->right != NULL) view(curr->right);
}

void preorder(tree* curr){
	printf("%d ", curr->value);
	if(curr->left != NULL) preorder(curr->left);
	if(curr->right != NULL) preorder(curr->right);
}

void postorder(tree* curr){
	if(curr->left != NULL) postorder(curr->left);
	if(curr->right != NULL) postorder(curr->right);
	printf("%d ", curr->value);
}


tree *newNode(int value){
	tree *node = (tree*)malloc(sizeof(tree));
	node->value = value;
	node->left = node->right = NULL;
	return node;
}

int height(tree *node)
{
	if(node == NULL) return 0;
	return node->height;
}

int max(int a, int b)
{
	return (a > b)? a : b;
}

int getBalance(tree *node)
{
	if(node == NULL) return 0;
	return height(node->left) - height(node->right);
}

tree *leftRotate(tree *y)
{
	tree *x = y->right;
	tree *a = x->left;
	x->left = y;
	y->right = a;
	y->height = max(height(y->left), height(y->right))+1;
	x->height = max(height(x->left), height(x->right))+1;
	return x;
}

tree *rightRotate(tree *x)
{
	tree *y = x->left;
	tree *a = y->right;
	y->right = x;
	x->height = max(height(x->left), height(x->right))+1;
	y->height = max(height(y->left), height(y->right))+1;
	return y;
}

tree *push(tree *curr, int value){
	// Base case
	if(curr == NULL){
		curr = newNode(value);
	}
	// Recursive case
	else if (value != curr->value){
		if(value < curr->value) curr->left = push(curr->left, value);
		else curr->right = push(curr->right, value);
	}
	//update height
	curr->height = max(height(curr->left),
	height(curr->right))+1;
	//calculate balance
	int balance = getBalance(curr);
	// Tentukan Case
	// LL
	if(balance > 1 && value < curr->left->value)
		return rightRotate(curr);
	// RR
	if(balance < -1 && value > curr->right->value)
		return leftRotate(curr);
	// LR -> left rotate lalu right rotate
	if(balance > 1 && value > curr->left->value)
	{
		curr->left = leftRotate(curr->left);
		return rightRotate(curr);
	}
	// RL
	if(balance < 1 && value < curr->right->value)
	{
		curr->right = rightRotate(curr->right);
		return leftRotate(curr);
	}
	return curr;
}

tree *findMax(tree *curr){
	// Base case
	if(curr == NULL) return NULL;
	if(curr->right == NULL) return curr;
	// Recursive
	return findMax(curr->right);
}

tree *pop(tree *curr, int value){
	// Base case (Not Found)
	if(curr == NULL){
		return NULL;
	}
	// Search (Recursive case)
	else if(value > curr->value) curr->right = pop(curr->right, value);
	else if(value < curr->value) curr->left = pop(curr->left, value);
	// Found
	else {
		// No Child
		if(curr->left == NULL && curr->right == NULL){
			free(curr);
			return NULL;
		}
		// 1 Child
		else if(curr->left == NULL || curr->right == NULL){
			tree *temp;
			if(curr->left != NULL) temp = curr->left;
			else temp = curr->right;
			free(curr);
			return temp;
		}
		// 2 Children
		else if(curr->left != NULL && curr->right != NULL){
			// Search predecessor
			tree *temp = findMax(curr->left);
			curr->value = temp->value;
			curr->left = pop(curr->left, temp->value);
		}
	}
	//update height
	curr->height = max(height(curr->left),
	height(curr->right))+1;
	//calculate balance
	int balance = getBalance(curr);
	// Tentukan Case
	// LL
	if(balance > 1 && value < curr->left->value)
		return rightRotate(curr);
	// RR
	if(balance < -1 && getBalance(curr->right)<0)
		return leftRotate(curr);
	// LR -> left rotate lalu right rotate
	if(balance > 1 && getBalance(curr->left)<0)
	{
		curr->left = leftRotate(curr->left);
		return rightRotate(curr);
	}
	// RL
	if(balance < 1 && getBalance(curr->right)>=0)
	{
		curr->right = rightRotate(curr->right);
		return leftRotate(curr);
	}
	return curr;
}

int main(){
//	printf("%d", factorial(4));
	// PUSH X (Jumlah komponen push)
	// x1 x2 ... xn
	char cmd[10];
	while(1){
		scanf("%s", cmd);
		getchar();
		if(strcmp(cmd, "PUSH")==0){
			int x;
			int value;
			scanf("%d", &x);
			getchar();
			for(int i=0;i<x;i++){
				scanf("%d", &value);
				getchar();
				// push
				root = push(root, value);
			}
		} else if(strcmp(cmd, "VIEW")==0){
			// view
			view(root);
			printf("\n");
			preorder(root);
			printf("\n");
			postorder(root);
		} else if(strcmp(cmd, "POP")==0){
			int value;
			scanf("%d", &value);
			getchar();
			root = pop(root, value);
		}
	}
	
	return 0;
}
