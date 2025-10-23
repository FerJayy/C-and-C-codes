#include <stdio.h>
#include <stdlib.h>

typedef struct data{
    int score;
    struct data *next, *prev;
}data;

data *head=NULL, *curr=NULL, *tail=NULL;

void display()
{
    printf("Current List: ");
    curr = head;
    if(head == NULL)
    {
        printf("There is no data\n");
    }
    else
    {
        while(curr!=NULL)
        {
            printf("(%d)", curr->score);
            curr = curr->next;
        }
    }
    printf("\n");
}

data *newNode(int score)
{
    data *node = (data*)malloc(sizeof(data));
    node->score = score;
    return node;
}

void push(int score)
{
    data *node = newNode(score);
    if(head==NULL)
    {
        head = tail = node;
        node->next = node->prev = NULL;
    }
    else if(node->score < head->score)
    {
        node->next = head;
        head->prev = node;
        head = node;
        head->prev = NULL;
    }
    else if(node->score > tail->score)
    {
        node->prev = tail;
        tail->next = node;
        tail = node;
        tail->next = NULL;
    }
    else
    {
        curr = head;
        while(head->score >= curr->next->score)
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

int main()
{
    int menu = 0;
    do
    {
        printf("1. Push\n");
		printf("2. Pop\n");
        printf("3. View\n");
		printf("4. Exit\n");
        do
        {
            scanf("%d", &menu); getchar();
        } while (menu < 1 || menu > 4);
        if(menu == 1)
        {
            int score;
            scanf("%d", &score); getchar();
            push(score);
        }
        else if(menu == 2)
        {
            pop();
        }
        else if(menu == 3)
        {
            display();
        }
    } while (menu != 4);
    
}

