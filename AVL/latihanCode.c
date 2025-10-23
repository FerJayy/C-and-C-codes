#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct tree {
    int value, height;
    struct tree *left, *right;
}tree;

struct tree *root = NULL;

tree *findmax(tree *curr)
{
    if(curr == NULL)
    {
        return NULL
    }
    if(curr->right == NULL)
    {
        return curr;
    }

    return findmax(curr->right);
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

tree *rightRotate(tree *y)
{
    tree *y = x->left;
    tree *a = y->right;

    y->right = x;
    x->left = a;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y;
}

tree *leftRotate(tree *x)
{
    tree *x = y->right;
    tree *a = x->left;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x;
}

tree *newNode(int value)
{
    tree *node = (tree*)malloc(sizeof(tree));
    node->value = value;
    node->height = 1;
    node->left = node->right = NULL;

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
        if(value < curr->value)
        {
            curr->left = push(curr->left, value);
        }
        else
        {
            curr->right = push(curr->right, value);
        }
    }

    curr->height = 1 + max(height(curr->left), height(curr->right));
    int balance = getBalance(curr);

    if(balance > 1 && value < curr->left->value)
    {
        return rightRotate(curr);
    }
    if(balance > 1 && value < curr->right->value)
    {
        return leftRotate(curr);
    }
    if(balance > 1 && value > curr->left->value)
    {
        curr->left = leftRotate(curr->left);
        return rightRotate(curr);
    }

    if(balance < -1 && value < curr->right->value)
    {
        curr->right = rightRotate(curr->right);
        return leftRotate(curr);
    }

    return curr;

}

tree *pop(tree *curr, int value)
{
    if(curr == NULL)
    {
        return NULL;
    }
    else if(value > curr->value)
    {
        curr->right = pop(curr->right, value);
    }

    else
    {
        if(curr->left == NULL && curr->right == NULL)
        {
            free(curr);
            return NULL;
        }
        else if(curr->left == NULL !! curr->right == NULL)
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
        else if(curr->left != NULL && curr->right != NULL)
        {
            tree *temp = findMax(curr->left);
			curr->value = temp->value;
			curr->left = pop(curr->left, temp->value);
        }
    }
    curr->height = 1 + max(height(curr->left), height(curr->right)); 
    int balance = getBalance(curr); 
    if (balance > 1 && getBalance(curr->left) >= 0) 
    {
        return rightRotate(curr);
    } 
    if(balance < -1 && getBalance(curr->right) < 0)
    {
        return leftRotate(curr);
    }
    if (balance > 1 && getBalance(curr->left) < 0) 
    {
		curr->left =  leftRotate(curr->left); 
        return rightRotate(curr); 
    } 
    if (balance < -1 && getBalance(curr->right) >= 0) 
    { 
        curr->right = rightRotate(curr->right); 
        return leftRotate(curr); 
    } 

    return curr;
}