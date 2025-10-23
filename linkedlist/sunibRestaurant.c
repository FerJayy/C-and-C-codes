#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct data{
    char priority[50];
    char name[50];
    struct data *next;
    struct data *prev;
}data;

data *head, *tail, *curr;

void display()
{
    printf("Waiting Line: \n");
    curr = head;
    int i = 1;
    while(curr!=NULL)
    {
        printf("%d. %s\n", i, curr->name);
        curr = curr->next;
        i++;
    }
}

data *createNode(char priority[], char name[])
{
    data *node = (data*)malloc(sizeof(data));
    strcpy(node->priority, priority);
    strcpy(node->name, name);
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
    else if(node->priority < head->priority)
    {
        node->next = head;
        head->prev = node;
        head = node;
        head->prev = NULL;
    }
    else if(node->priority > tail->priority)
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
        printf("============================\n");
        printf("SUNIB Restaurant Reservation\n");
        printf("============================\n");
        display();
        printf("\n1. Add Customer to Queue\n");
        printf("2. Serve One\n");
        printf("3. Serve All\n");
        printf("4. Dismiss Queue\n");
        printf("0. Exit\n");
        do
        {
            printf("Input Menu Number: ");
            scanf("%d", &menu); getchar();
        }while(menu < 0|| menu > 4);
        if(menu == 1)
        {
            char priority[50];
            char name[50];
            scanf("%s %s", priority, name); getchar();
            data *node = createNode(priority, name);
            push(node);
        }
        else if(menu == 2)
        {
            char priority[50];
            char name[50];
            if(head!=NULL)
            {
                printf("Attention! %s is being served at %s table\n", head->name, head->priority);

                pop();
            }
            else
            {
                printf("Queue is empty\n");
            }
            getchar();
        }
        else if(menu == 3)
        {
            if(head != NULL)
            {
                struct data *ptr = head;
                while(ptr!=NULL){
                    printf("Attention! %s is being served at %s table\n", ptr->name, ptr->priority);
                    ptr=ptr->next;
                
                }
            popAll();
            }
            else
            {
                printf("Queue is empty\n");
            }
            getchar();
        }
        else
        {
            printf("End of the day!\n");
        }

    }while(menu != 0);
    return 0;
}