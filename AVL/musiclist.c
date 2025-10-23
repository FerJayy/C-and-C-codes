#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct tree {
    char title[40];
    char singer[40];
    char type[10];
    int height;
    struct tree *left, *right;
} tree;

tree *root = NULL;

tree *findMax(tree *curr) {
    while (curr->right != NULL) {
        curr = curr->right;
    }
    return curr;
}

int height(tree *node) {
    if (node == NULL) {
        return 0;
    }
    return node->height;
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

int getBalance(tree *node) {
    if (node == NULL) {
        return 0;
    }
    return height(node->left) - height(node->right);
}

tree *rightRotate(tree *y) {
    tree *x = y->left;
    tree *a = x->right;

    x->right = y;
    y->left = a;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x;
}

tree *leftRotate(tree *x) {
    tree *y = x->right;
    tree *a = y->left;

    y->left = x;
    x->right = a;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y;
}

tree *newNode(char title[], char singer[], char type[]) {
    tree *node = (tree *)malloc(sizeof(tree));
    strcpy(node->title, title);
    strcpy(node->singer, singer);
    strcpy(node->type, type);
    node->left = node->right = NULL;
    node->height = 1;
    return node;
}

tree *push(tree *node, char title[], char singer[], char type[]) {
    if (node == NULL)
        return newNode(title, singer, type);

    if (strcmp(title, node->title) < 0)
        node->left = push(node->left, title, singer, type);
    else if (strcmp(title, node->title) > 0)
        node->right = push(node->right, title, singer, type);
    else
        return node;

    node->height = 1 + max(height(node->left), height(node->right));

    int balance = getBalance(node);

    if (balance > 1 && strcmp(title, node->left->title) < 0)
        return rightRotate(node);

    if (balance < -1 && strcmp(title, node->right->title) > 0)
        return leftRotate(node);

    if (balance > 1 && strcmp(title, node->left->title) > 0) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    if (balance < -1 && strcmp(title, node->right->title) < 0) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

tree *pop(tree *root, char title[]) {
    if (root == NULL)
        return root;

    if (strcmp(title, root->title) < 0)
        root->left = pop(root->left, title);

    else if (strcmp(title, root->title) > 0)
        root->right = pop(root->right, title);

    else {
        if ((root->left == NULL) || (root->right == NULL)) {
            tree *temp = root->left ? root->left : root->right;

            if (temp == NULL) {
                temp = root;
                root = NULL;
            } else
                *root = *temp;

            free(temp);
        } else {
            tree *temp = findMax(root->left);

            strcpy(root->title, temp->title);
            strcpy(root->singer, temp->singer);
            strcpy(root->type, temp->type);

            root->left = pop(root->left, temp->title);
        }
    }

    if (root == NULL)
        return root;

    root->height = 1 + max(height(root->left), height(root->right));

    int balance = getBalance(root);

    if (balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    if (balance > 1 && getBalance(root->left) < 0) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    if (balance < -1 && getBalance(root->right) > 0) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void pre(tree *curr, int *t) {
    if (curr == NULL)
        return;
    (*t)++;
    printf("%-4d | %-30s| %-30s| %-5s\n", *t, curr->title, curr->singer, curr->type);
    pre(curr->left, t);
    pre(curr->right, t);
}

int main() {
    int menu, t=0;
    char singer[40];
    char title[40];
    char type[10];
    char search[40];

    do {
        printf("Menu :\n");
        printf("1. Add Data\n");
        printf("2. Delete Data\n");
        printf("3. Exit\n");
        printf("Input choice: ");
        scanf("%d", &menu);
        getchar();
        if (menu == 1) {
            do {
                printf("Input title: ");
                scanf("%[^\n]", title);
                getchar();
            } while (strlen(title) < 3 || strlen(title) > 30);
            do {
                printf("Input singer: ");
                scanf("%[^\n]", singer);
                getchar();
            } while (strlen(singer) < 3 || strlen(singer) > 30);

            printf("Input type: ");
            scanf(" %[^\n]", type);

            root = push(root, title, singer, type);
        } else if (menu == 2) {
            printf("Input title to be deleted: ");
            scanf(" %[^\n]", search);

            root = pop(root, search);
        }

        printf("\n\nMusic List (printed in preorder)\n");
        printf("================================\n");
        printf("No.  | %-30s| %-30s| %-5s\n", "Title", "Singer", "Type");
        printf("------------------------------------------------------------------------------\n");
        t = 0;
        pre(root, &t);
        printf("\n\n");

    } while (menu != 3);

    return 0;
}
