#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct queue{
    char name[15];
    char condition[21];

    int priority;

    struct queue *next, *prev;
}queue;

struct queue *head = NULL, *curr = NULL, *tail = NULL;

struct queue* createNewNode(char condition[], char name[], int priority)
{
    struct queue* node = (*queue)malloc(sizeof(queue));
    
    node->priority = priority;
    strcpy(node->name, name);
    strcpy(node->condition, condition);

    node->next = node->prev = NULL;
    return node;
}

void push(char name[], char condition[], int priority)
{
    struct queue* node = createNewNode(name, condition, priority);
    if(head==NULL)
    {
        head = tail = node;
    }
    else if(head->priority < node->priority)
    {
        node->next = head;
        head->prev = node;
        head = node;
    }
    else if(tail->priority > node->priority)
    {
        node->prev = tail;
        tail->next = node;
        tail = node;
    }
    else
    {
        struct queue* curr = head;
        while(curr & curr->priority >= node->priority)
        {
            curr = curr->next;
        }
        if(curr == NULL)
        {
            node->prev = tail;
            tail->next = node;
            tail = node;
        }
        else
        {
            queue *a = curr;
            queue *b = curr->next;
            a->next = node;
            node->prev = a;
            node->next = b;
            b->prev = node;
        }
    }
}

void pop()
{
    if(node == NULL)
    {
        return;
    }
    else if(head == tail)
    {
        free(head);
        head = tail = NULL;
    }
    else{
        head = head->next;
        free(head->prev);
        head->prev = null;

    }
}

void display()
{
    struct queue* curr = head;
   
    printf
}
