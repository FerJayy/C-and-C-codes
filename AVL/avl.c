#include <stdio.h>
#include <stdlib.h>
struct data{
	int x;
	int height;
	struct data *left, *right;
}*root = NULL;

int height(struct data *curr){
	if(curr == NULL){
		return 0;
	}
	return curr->height;    
}

int get_bf(struct data *curr){
	if(curr == NULL){
		return 0;
	}
	else{
		//return curr->left->height - curr->right->height;
		return height(curr->left) - height(curr->right);
	}
}

int max(int left, int right){
	if(left > right){
		return left;
	}
	else{
		return right;
	}
}

struct data *rightRotate(struct data *y){
	struct data *x = y->left;
	struct data *t2 = x->right;
	
	x->right = y;
	y->left = t2;
	
	y->height = max(height(y->left), height(y->right)) + 1;
	x->height = max(height(x->left), height(x->right)) + 1;
	
	return x;
}

struct data *leftRotate(struct data *y){
	struct data *x = y->right;
	struct data *t2 = x->left;
	
	x->left = y;
	y->right = t2;
	
	y->height = max(height(y->left), height(y->right)) + 1;
	x->height = max(height(x->left), height(x->right)) + 1;
	
	return x;
}

struct data *insert(struct data *curr, int x){
	if(curr == NULL){
		curr = (struct data*)malloc(sizeof(struct data));
		curr->x = x;
		curr->height = 1;
		curr->left = curr->right = NULL;
	}
	else if(x < curr->x){
		curr->left = insert(curr->left, x);
	}
	else{
		curr->right = insert(curr->right, x);
	}
	
	curr->height = max(height(curr->left), height(curr->right)) + 1;
	int bf = get_bf(curr);
	//bf positive = punya anak kiri
	//single rotate right
	if(bf > 1 && x < curr->left->x){
		return rightRotate(curr);
	}
	//single rotate left
	if(bf < -1 && x > curr->right->x){
		return leftRotate(curr);
	}
	//double rotate right
	if(bf > 1 && x > curr->left->x){
		curr->left = leftRotate(curr->left);
		return rightRotate(curr);
	}
	//double rotate left
	if(bf < -1 && x < curr->right->x){
		curr->right = rightRotate(curr->right);
		return leftRotate(curr);
	}
	//AVL
	
	return curr;
}

struct data *rightMost(struct data *curr){
	while(curr->right != NULL){
		curr = curr->right;
	}
	return curr;
}

struct data *del(struct data *curr, int x){
	if(curr == NULL){
		printf("%d was not found!", x);
		return NULL;
	}
	else{
		if(x < curr->x){
			curr->left = del(curr->left, x);
		}
		else if(x > curr->x){
			curr->right = del(curr->right, x);
		}
		else{
			//no child
			if(curr->left == NULL && curr->right == NULL){
				free(curr);
				curr = NULL;
			}
			//left child
			else if(curr->right == NULL){
				struct data *temp = curr;
				curr = curr->left;
				free(temp);
			}
			//right child
			else if(curr->left == NULL){
				struct data *temp = curr;
				curr = curr->right;
				free(temp);
			}
			//two child
			else{
				struct data *predecessor = rightMost(curr->left);
				curr->x = predecessor->x;
				curr->left = del(curr->left, predecessor->x);
			}
		}
	}
	if(curr == NULL){
		return NULL;
	}
	else{
		curr->height = max(height(curr->left), height(curr->right)) + 1;
		int bf = get_bf(curr);
		
		//rotate to right if bf = positive
		if(bf > 1 && get_bf(curr->left) >= 0){
			return rightRotate(curr);
		}
		if(bf > 1 && get_bf(curr->left) < 0){
			curr->left = leftRotate(curr->left);
			return rightRotate(curr);
		}
		//rotate to left if bf = negative
		if(bf < -1 && get_bf(curr->right) < 0){
			return leftRotate(curr);
		}
		if(bf < -1 && get_bf(curr->right) >= 0){
			curr->right = rightRotate(curr->right);
			return leftRotate(curr);
		}
		return curr;
	}
}

void inOrder(struct data *curr){
	if(curr != NULL){
		inOrder(curr->left);
		printf("%d %d\n", curr->x, curr->height);
		inOrder(curr->right);
	}
}

int main(){
	root = insert(root, 10); //height 1
	root = insert(root, 20); //height 2
	root = insert(root, 30); //height 1
	
	printf("Inorder:\n"); inOrder(root); puts("");
	
	root = del(root, 30);
	
	printf("Inorder:\n"); inOrder(root); puts("");
	return 0;
}
