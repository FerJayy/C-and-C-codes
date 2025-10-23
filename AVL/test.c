#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct tree {
    char title[40];
    char singer[40];
    char type[10];
    int height;
    struct tree *left, *right;
}tree;

tree *root = NULL;

tree *findMax(tree *curr, char title[])
{
    if(curr==NULL)
    {
        return NULL;
    }
    if(curr->right == NULL)
    {
        return curr;
    }

    if(strcmp(title, curr->title) > 0)
    {
        return findMax(curr->right, title);
    }
}

int height(tree *node)
{
    if(node==NULL)
    {
        return 0;
    }

    return node->height;
}

int max(int a, int b)
{
    return(a > b)? a : b;
}

int getBalance(tree *node)
{
    if(node==NULL)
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

tree *newNode(char title[], char singer[], char type[])
{
    tree *node = (tree*)malloc(sizeof(tree));
    strcpy(node->singer, singer);
    strcpy(node->title, title);
    strcpy(node->type, type);
    node->left = node->right = NULL;
    node->height = 1;
    return node;
}

tree *push(tree *curr, char title[], char singer[], char type[])
{
    if(curr == NULL)
    {
        curr = newNode(title, singer, type);
    }
    else if(strcmp(title, curr->title) != 0)
    {
        if(strcmp(title, curr->title) < 0)
        {
            curr->left = push(curr->left, title, singer, type);
        }
        else
        {
            curr->right = push(curr->right, singer, title, type);
        }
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
    if (balance > 1 && title < curr->left->title) 
        return rightRotate(curr); 
  
    // Right Right Case 
    if (balance < -1 && title > curr->right->title) 
        return leftRotate(curr); 
  
    // Left Right Case 
    if (balance > 1 && title > curr->left->title) 
    {
		curr->left =  leftRotate(curr->left); 
        return rightRotate(curr); 
    } 
  
    // Right Left Case 
    if (balance < -1 && title < curr->right->title) 
    { 
        curr->right = rightRotate(curr->right); 
        return leftRotate(curr); 
    } 
  
    /* return the (unchanged) node pointer */
    return curr;  
}

tree *pop(tree *curr, char title[])
{
    if(curr == NULL) 
    {
        return NULL;
    }
	//SEARCH (RECURSIVE CASE)
	else if(strcmp(title, curr->title) > 0)
	{
		curr->right = pop(curr->right, title);
	}
	else if(strcmp(title, curr->title) < 0)
	{
		curr->left = pop(curr->left, title);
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
			tree *temp = findMax(curr->left, title);
			strcpy(curr->title, temp->title);
			curr->left = pop(curr->left, temp->title);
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
void pre(tree *curr, int t)
{
    t++;
    printf("%-4d | %-30s| %-30s| %-5s\n", t, curr->title, curr->singer, curr->type);
	if(curr->left != NULL) pre(curr->left, t);
	if(curr->right != NULL) pre(curr->right, t);
}

int main()
{
    int menu, t=0;
    char singer[40];
    char title[40];
    char type[10];
    char search[45];

    do
    {
        printf("Menu :\n");
        printf("1. Add Data\n");
        printf("2. Delete Data\n");
        printf("3. Exit\n");
        printf("Input choice: ");
        scanf("%d", &menu); getchar();
        if(menu == 1)
        {
            do{
                printf("Input title: ");
                scanf("%[^\n]", title); getchar();
            }while(strlen(title) < 3 || strlen(title) > 30);
            do{
                printf("Input singer: ");
                scanf("%[^\n]", singer);getchar();
            }while(strlen(singer)<3 || strlen(singer) > 30);

            printf("Input type: ");
			scanf(" %[^\n]", type);
			
			root = push(root, title, singer, type);	
        }
        else if(menu == 2)
        {
            printf("Input title to be deleted: ");
			scanf(" %[^\n]", search);

			pop(root, search);
            
        }
        printf("\n\nMusic List (printed in preorder)\n");
		printf("================================\n");
		printf("No.  | %-30s| %-30s| %-5s\n", "Title", "Singer", "Type");
		printf("------------------------------------------------------------------------------\n");
		pre(root, t);
		printf("\n\n");
        
        
    } while(menu!=3);
    
    
}   