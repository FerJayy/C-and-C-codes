#include <stdio.h>
#include <stdlib.h>

typedef struct data{
    int num;
    struct data *next;
    struct data *prev;
}data;

data *head, *tail, *curr;

void display()
{
    curr = head;
    if(head == NULL)
    {
        no data
    }
    else
    {
        while(curr!=NULL)
        {
            curr->num;
            curr = curr->next;
        }
    }
}

data *createNode(int num)
{
   data *node = (data*)malloc(sizeof(data));
   node->num = num;
   return node;
}

void push(data *node)
{
    if(head == NULL)
    {
        head = tail = NULL;
        node->next = node->prev = NULL;
    }
    else if(node->num < head->num)
    {
        node->next = head;
        head->prev = node;
        head = node;
        head->prev = NULL;
    }
    else if(node->num > tail->num)
    {
        node->prev = tail;
        tail->next = node;
        tail = node;
        tail->next = NULL;
    }
    else
    {
        curr = head;
        while(head->num >= curr->next->num)
        {
            curr=curr->next;
        }
        data *a = curr;
        data *b = curr->next;
        a->next = node;
        node->prev = a;
        node->next = b;
        b->prev = node;
    }

}

void pop()
{
    if(head == tail)
    {
        free(head);
        head = tail = NULL;
    }
    else
    {
        head = head->next;
        free(head->prev);
        head->prev = NULL;
    }
}