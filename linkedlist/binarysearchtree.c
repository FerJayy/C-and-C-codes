#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct tree{
    int value;
    struct tree *left, *right;
}tree;

tree *root = NULL;

// int factorial(int n)
// {
//     if(n == 0) return 1;
//     return n*factorial(n-1);
// }

void view(tree* curr)
{
    if(curr->left != NULL)
    {
        view(curr->left);
    }
    printf("%d ", curr->value);
    if(curr->right != NULL)
    {
        view(curr->right);
    }
}

void preorder(tree* curr)
{
    printf("%d ", curr->value);
    if(curr->left != NULL)
    {
        view(curr->left);
    }
    if(curr->right != NULL)
    {
        view(curr->right);
    }
}

void postorder(tree* curr)
{
    if(curr->left != NULL)
    {
        view(curr->left);
    }
    if(curr->right != NULL)
    {
        view(curr->right);
    }
    printf("%d ", curr->value);
}

tree *newNode(int value)
{
    tree *node = (tree*)malloc(sizeof(tree));
    node->value = value;
    node->left = node->right = NULL;
    return node;
}

tree *push(tree *curr, int value)
{
    //Base case
    if(curr == NULL)
    {
        curr = newNode(value);
    }
    //Recusrive case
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
    return curr;
}

tree *findMax(tree *curr)
{
    // Base case
    if(curr == NULL)
    {
        return NULL;
    }
    if(curr->right == NULL)
    {
        return curr;
    }
    //recursive
    return findMax(curr->right);
}

tree *pop(tree *curr, int value)
{
    // Base Case(Not Found)
    if(curr == NULL)
    {
        return NULL;
    }
    // Search (recursive case)
    else if(value > curr->value)
    {
        curr->right = pop(curr->right, value);
        
    }
    else if(value < curr->value)
    {
        curr->left = pop(curr->left, value);
    }
    // Found(==)
    else
    {
        //No child
        if(curr->left == NULL && curr->right == NULL)
        {
            free(curr);
            return NULL;
        }
        //1 Child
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
                // free(curr);
                // return temp;
            }
            free(curr);
            return temp;
        }
        //2 Children
        else if(curr->left != NULL && curr->right != NULL)
        {
            //Search predecessor
            tree *temp = findMax(curr->left);
            curr->value = temp->value;
            curr->left = pop(curr->left, temp->value);
        }
    }
    return curr;
}

int main()
{
    // PUSH X (Jumlah Komponen push)
    // x1 x2 .... xn
    // printf("%d", factorial(4));
    char cmd[10];
    while(1)
    {
        scanf("%s", cmd);
        getchar();
        if(strcmp(cmd, "PUSH")==0)
        {
            int x;
            int value;
            scanf("%d", &x);
            getchar();
            for(int i = 0; i < x; i++)
            {
                scanf("%d",&value);
                getchar();
                //push
                root = push(root, value);
            }
        }
        else if(strcmp(cmd, "VIEW")==0)
        {
            //view
            view(root);
            printf("\n");
            preorder(root);
            printf("\n");
            postorder(root);
            printf("\n");
        }
        else if(strcmp(cmd, "POP")==0)
        {
            int value;
            scanf("%d", &value);
            getchar();
            root = pop(root, value);
        }
    }


    return 0;
}