#include <stdio.h>
#include <stdlib.h>

typedef struct tree{
    int value, height;
    struct tree *left, *right;
}tree;

struct tree *root = NULL;

tree *findMax(tree *curr)
{
    if(curr == NULL)
    {
        return NULL;
    }
    if(curr->right == NULL)
    {
        return curr;
    }
    return findMax(curr->right);
}

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int height(tree *node)
{
    if(node == NULL)
    {
        return 0;
    }
    return node->height;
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

    y->right = x;
    x->left = a;

    x->height = 1 + max(height(x->left), height(x->right));
    y->height = 1 + max(height(y->left), height(y->right));

    return y;
}

tree *leftRotate(tree *y)
{
    tree *x = y->right;
    tree *a = x->left;

    x->left = y;
    y->right = a;

    y->height = 1 + max(height(y->left), height(y->right)) 
    x->height = 1 + max(height(x->left), height(x->right))

    return x;
}

tree *newNode(int value)
{
    tree *node = (tree*)malloc(sizeof(tree));
    node->value = value;
    node->height = 1;
    node->left=node->right=NULL;

    return node;
}

tree *push(tree *curr, int value)
{
    if(curr == NULL)
    {
        curr = newNode(value);
    }
    if(value != curr->value)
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
    if(balance < -1 && value > curr->right->value)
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
        currp->right = rightRotate(curr->right);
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
    else if(value < curr->value)
    {
        curr->left = pop(curr->left, value);
    }
    else
    {
        if(curr->left == NULL && curr->right == NULL)
        {
            free(curr);
            return NULL;
        }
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
        else if(curr->left != NULL && curr->right !=  NULL)
        {
            tree *temp = findmax(curr->left);
            curr->value = temp->value;
            curr->left = pop(curr->left, value);
        }
    }

    curr->height = 1 + max(height(curr->left), height(curr->right));

    int balance = getBalance(curr);

    if(balance > 1 && getBalance(curr->left) >= 0)
    {
        return rightRotate(curr);
    }
    if(balance < -1 && getBalance(curr->right) < 0)
    {
        return leftRotate(curr);
    }
    if(balance > 1 && getBalance(curr->left) < 0)
    {
        curr->left = leftRotate(curr->left);
        return rightRotate(curr);
    }
    if(balance < -1 && getBalance(curr->right) >= 0)
    {
        curr->right = rightRotate(curr->right);
        return leftRotate(curr);
    }

    return curr;

}

void view(tree *curr)
{
    if(curr->left != NULL)
    print("%d", curr->value);
    if(curr->right != NULL)
}