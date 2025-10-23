#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct data{
    int num;
    struct data *next;
    struct data *prev;
}data;

data *head, *tail, *curr;

void display()
{
    printf("Current list: ");
    curr=head;
    while(curr!=NULL)
    {
        printf("%d ", curr->num);
        curr = curr->next;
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
        head = tail = node;
        head->prev = NULL;
        tail->next = NULL;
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
            curr= curr->next;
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
        head->prev=NULL;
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
    int menu;
    do{
        display();
        printf("\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Pop All\n");
        printf("4. Exit\n");
        do
        {
            printf("Input menu number: ");
            scanf("%d", &menu);
        }while (menu < 1 || menu > 4);
        if(menu == 1)
        {
            int num;
            scanf("%d", &num);
            data *node = createNode(num);
            push(node);
        }
        else if(menu == 2)
        {
            if(head!=NULL)
            {
                pop();
            }
            else{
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
    }while(menu != 4);
}