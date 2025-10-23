#include <stdio.h>
#include <stdlib.h>

struct tree{
	int value;
	
	struct tree *right, *left;
};

int nodes = 0;

struct tree *createNode(int key){
	struct tree *newNode = (struct tree*) malloc(sizeof(struct tree));
	newNode->left = NULL;
	newNode->right = NULL;
	newNode->value = key;
	
	return newNode;
}

struct tree *insert(struct tree *root, int key){
	if(root == NULL){
		root = createNode(key);
		nodes++;
	}
	else if(key < root->value){
		root->left = insert(root->left, key);	
	}
	else if(key > root->value){
		root->right = insert(root->right, key);
	}
	else{
		printf("Key already inserted!\n");
	}
	
	return root;
}

void InOrder(struct tree *root){
	if(root==NULL){
		return;
	}
	
	InOrder(root->left);
	printf("%d ", root->value);
	InOrder(root->right);
	return;
}

void PostOrder(struct tree *root){
	if(root==NULL){
		return;
	}
	
	PostOrder(root->left);
	PostOrder(root->right);
	printf("%d ", root->value);
	return;
}

void PreOrder(struct tree * root){
	if(root==NULL){
		return;
	}
	
	printf("%d ", root->value);
	PreOrder(root->left);
	PreOrder(root->right);
	return;
}

int findMax(struct tree *root){
	if(root == NULL){
		return NULL;
	}
	if(root->right==NULL){
		return root->value;
	}
	return findMax(root->right); 
}

int findMin(struct tree *root){
	if(root == NULL){
		return NULL;
	}
	if(root->left==NULL){
		return root->value;
	}
	return findMin(root->left);
}

struct tree *predecessor(struct tree *root){
	struct tree *temp = root->left;
	
	while(temp->right!=NULL){
		temp = temp->right;
	}
	return temp;
}

struct tree *remove(struct tree *root, int del){
	if(root==NULL){
		return NULL;
	}
	else if(del>root->value){
		root->right = remove(root->right, del);
	}
	else if(del<root->value){
		root->left = remove(root->left, del);
	}
	else{
		struct tree *temp;
		//No Anak
		if(root->left == NULL && root->right == NULL){
			temp = root;
			root = NULL;
			free(temp);
		}
		//1 Anak
		else if(root->left == NULL || root->right == NULL){
			if(root->left != NULL){
				temp = root->left;
			}
			else{
				temp = root->right;
			}
			*root = *temp;
			free(temp);
		}
		//>1 Anak
		else{
			temp = predecessor(root);
			
			root->value = temp->value;
			root->left = remove(root->left, temp->value);
		}
		nodes--;
	}
	return root;
}

int maxHeight(struct tree *root){
	int temp;
	
	if(root==NULL){
		return 0;
	}
	
	int leftHeight = maxHeight(root->left);
	int rightHeight = maxHeight(root->right);
	
	if(leftHeight>rightHeight){
		temp = leftHeight;
	}
	else{
		temp = rightHeight;
	}
	return (temp+1);
}

int main(){
	struct tree *root = NULL;
	
	int initial_data[5] = {10, 5, 17, 20, 33};
	
	for(int i=0; i<5; i++){
		root = insert(root, initial_data[i]);
	}
	
	int choice;
	
	do{
		printf("\n");
		printf("In-order:\n");
		InOrder(root);
		printf("\n\n");
		printf("Post-order:\n");
		PostOrder(root);
		printf("\n\n");
		printf("Pre-order:\n");
		PreOrder(root);
		printf("\n\n");
		
		printf("\nMENU\n");
		printf("1. Insert\n");
		printf("2. Remove\n");
		printf("3. Find Max\n");
		printf("4. Find Min\n");
		printf("5. Tree Data\n");
		printf("6. Exit\n");
		
		printf("\nChoice: ");
		scanf("%d", &choice);
		printf("\n");
		
		if(choice==1){
			int key;
			scanf("%d", &key);
			
			root = insert(root, key);
		}
		else if(choice==2){
			int del;
			scanf("%d", &del);
			
			root = remove(root, del);
		}
		else if(choice==3){
			int ans = findMax(root);
			printf("Max Value : %d\n\n", ans);
		}
		else if(choice==4){
			int ans = findMin(root);
			printf("Min Value : %d\n\n", ans);
		}
		else if(choice==5){
			printf("Number of Nodes : %d\nTree Height : %d\n\n", nodes, maxHeight(root));
		}
		else if(choice==6){
			printf("Exiting Program!\n\n");
		}
		else{
			printf("Invalid Choice!\n\n");
		}
	}
	while(choice!=6);
	
	return 0;
}
 