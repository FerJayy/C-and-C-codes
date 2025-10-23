#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct tree {
	int value, height;
	struct tree *left, *right;
}tree;

struct tree *root = NULL;

tree *findMax(tree *curr)
{
	//BASE CASE
	if(curr == NULL) return NULL;
	if(curr->right == NULL) return curr;
	
	//RECURSIVE
	return findMax(curr->right);
}

int height(tree *node)
{
	if(node == NULL)
	{
		return 0;		
	}
	
	return node->height;
}

int max(int a, int b) 
{ 
    return (a > b) ? a : b; 
} 

int getBalance(tree *node)
{
	if(node == NULL)
	{
		return 0;
	}
	
	return height(node->left) - height(node->right);
}

tree *rightRotate(tree *x) 
{ 
    tree *y = x->left; 
    tree *a = y->right; 
  
    // Perform rotation 
    y->right = x; 
    x->left = a; 
  
    // Update heights 
    x->height = max(height(x->left), height(x->right)) + 1; 
    y->height = max(height(y->left), height(y->right)) + 1; 
  
    // Return new root 
    return y; 
} 

tree *leftRotate(tree *y) 
{ 
    tree *x = y->right; 
    tree *a = x->left; 
  
    // Perform rotation 
    x->left = y; 
    y->right = a; 
  
    //  Update heights 
    y->height = max(height(y->left), height(y->right)) + 1; 
    x->height = max(height(x->left), height(x->right)) + 1; 
  
    // Return new root 
    return x; 
}

tree *newNode(int value)
{
	tree *node = (tree*)malloc(sizeof(tree));
	node->value = value;
	node->left = node->right = NULL;
	node->height = 1;
	return node;
}

tree *push(tree *curr, int value)
{
	if(curr == NULL)
	{
		curr = newNode(value);
	}
	else if(value != curr->value)
	{
		if(value < curr->value) curr->left = push(curr->left, value);
		else curr->right = push(curr->right, value);
	}
	
	/* 2. Update height of this ancestor node */
    curr->height = 1 + max(height(curr->left), height(curr->right)); 
  
    /* 3. Get the balance factor of this ancestor 
          node to check whether this node became 
          unbalanced */
    int balance = getBalance(curr); 
  
    // If this node becomes unbalanced, then 
    // there are 4 cases 
  
    // Left Left Case 
    if (balance > 1 && value < curr->left->value) 
        return rightRotate(curr); 
  
    // Right Right Case 
    if (balance < -1 && value > curr->right->value) 
        return leftRotate(curr); 
  
    // Left Right Case 
    if (balance > 1 && value > curr->left->value) 
    {
		curr->left =  leftRotate(curr->left); 
        return rightRotate(curr); 
    } 
  
    // Right Left Case 
    if (balance < -1 && value < curr->right->value) 
    { 
        curr->right = rightRotate(curr->right); 
        return leftRotate(curr); 
    } 
  
    /* return the (unchanged) node pointer */
    return curr;  
}

tree *pop(tree *curr, int value)
{
	//  BASE
	if(curr == NULL) return NULL;
	
	//SEARCH (RECURSIVE CASE)
	else if(value > curr->value)
	{
		curr->right = pop(curr->right, value);
	}
	else if(value < curr->value)
	{
		curr->left = pop(curr->left, value);
	}
	// FOUND
	else
	{
		//NO CHILD
		if(curr->left == NULL && curr->right == NULL)
		{
			free(curr);
			return NULL;
		}
		//1 CHILD
		else if(curr->left == NULL || curr->right == NULL)
		{
			tree *temp;
			if(curr->left != NULL)
			{
				temp = curr->left;
			}
			else
			{
				temp = curr->right;
			}
			free(curr);
			return temp;
		}
		// 2 CHILD
		else if(curr->left != NULL && curr->right != NULL)
		{
			//SEARCH PREDECESSOR
			tree *temp = findMax(curr->left);
			curr->value = temp->value;
			curr->left = pop(curr->left, temp->value);
		}
	}
	
	/* 2. Update height of this ancestor node */
    curr->height = 1 + max(height(curr->left), height(curr->right)); 
  
    /* 3. Get the balance factor of this ancestor 
          node to check whether this node became 
          unbalanced */
    int balance = getBalance(curr); 
	
	 // Left Left Case 
    if (balance > 1 && getBalance(curr->left) >= 0) 
        return rightRotate(curr); 
  
    // Right Right Case 
    if (balance < -1 && getBalance(curr->right) < 0) 
        return leftRotate(curr); 
  
    // Left Right Case 
    if (balance > 1 && getBalance(curr->left) < 0) 
    {
		curr->left =  leftRotate(curr->left); 
        return rightRotate(curr); 
    } 
  
    // Right Left Case 
    if (balance < -1 && getBalance(curr->right) >= 0) 
    { 
        curr->right = rightRotate(curr->right); 
        return leftRotate(curr); 
    } 
    
	return curr;
}

void printBal(tree *curr)
{
	printf("%d ", getBalance(curr));
	if(curr->left != NULL) printBal(curr->left);
	if(curr->right != NULL) printBal(curr->right);
}

void postOrder(tree *curr) 
{
	if(curr->left != NULL) postOrder(curr->left);
	if(curr->right != NULL) postOrder(curr->right);
	printf("%d ", curr->value);	
}

void preOrder(tree *curr) 
{
	printf("%d ", curr->value);
	if(curr->left != NULL) preOrder(curr->left);
	if(curr->right != NULL) preOrder(curr->right);
	
}

void view(tree *curr)
{
	if(curr->left != NULL) preOrder(curr->left);
	printf("%d ", curr->value);
	if(curr->right != NULL) preOrder(curr->right);
	
}  
	
int main()
{
	int i,value;
	char cmd[10];
	while(1)
	{
		scanf("%s", cmd);
		getchar();
		
		if(strcmp(cmd, "PUSH") == 0)
		{
			int x;
			scanf("%d", &x); getchar();
			
			for(i = 0 ; i < x ; i++)
			{
				scanf("%d", &value);
				
				root = push(root, value);
			}
		}
		else if(strcmp(cmd, "VIEW") == 0)
		{
			view(root); printf("\n");
			preOrder(root); printf("\n");
			printBal(root); printf("\n");	
		}
		else if(strcmp(cmd, "POP") == 0)
		{
			int search;
			scanf("%d", &search);
			pop(root, search);
		}
	} 
	

	return 0;
}


