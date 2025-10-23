#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct tdata{
    int priority;
    char name[50];
    struct tdata *next;
    struct tdata *prev;
}tdata;


tdata *head, *tail, *curr;

void display()
{
    printf("Current Priority Queue: ");
    curr = head;
    while(curr!=NULL)
    {
        printf("%s (%d)", curr->name, curr->priority);
        curr = curr->next;
    }
}

tdata *createNode(char name[], int priority)
{
    tdata *node = (tdata*)malloc(sizeof(tdata));
    node->priority = priority;
    strcpy(node->name, name);
    return node;
}

void push(tdata *node)
{
    if(head == NULL)
    {
        head = tail = node;
        head->prev = NULL;
        tail->next = NULL;
    }
    else if(node->priority < head->priority)
    {
        node->next = head;
        head->prev =  node;
        head = node;
        head->prev = NULL;
    }
    else if(node->priority >= tail->priority)
    {
        node->prev = tail;
        tail->next = node;
        tail = node;
        tail->next = NULL;
    }
    else
    {
        curr = head;
        while(node->priority >= curr->next->priority)
        {
            curr = curr->next;
        }
        tdata *a = curr;
        tdata *b = curr->next;
        // a -> node -> b
        a->next = node;
        node->prev = a;
        node->next = b;
        b->prev = node;
    }
}

void pop()
{
    //pop 1
    if(head == tail)
    {
        free(head);
        head = tail = NULL;
    }
    // pop head
    else
    {
        head = head -> next;
        free(head->prev);
        head->prev = NULL;
    }
}

void popAll()
{
    while(head!=NULL)
    {
        pop();
    }
}


int main()
{
    int menu = 0;
    do{
        system("cls");
        display();
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Pop All\n");
        printf("4. Exit\n");
        do
        {
            printf(">> ");
            scanf("%d", &menu); getchar();
        } while(menu < 1 || menu > 4);
        if(menu == 1)
        {
            int priority;
            char name[50];
            printf("Input name: ");
            scanf("%s", name); getchar();
            printf("Input priority: ");
            scanf("%d", &priority);getchar();
            tdata *node = createNode(name, priority);
            push(node);
        }
        else if(menu == 2)
        {
            if(head!=NULL)
            {
            pop();
            }
            else
            {
                printf("No data\n");
            }
        }
        else if(menu == 3)
        {
            if(head != NULL)
            {
            popAll();
            }
            else
            {
                printf("No data\n");
            }
        }
    }while(menu!=4);
}