#include <stdio.h>
#include <string.h>
struct data{
    int id;
    char nama[1001];
    char message[1001];
    
};
int main()
{
    FILE *data;
    int t, n;
    struct data record[1001];
    data = fopen("data_in.txt", "r");
    for(int i = 0; i < 9; i++)
    {
    fscanf(data, "%d#%[^#]#%[^\n]\n", &record[i].id, record[i].nama, record[i].message);
    }
    printf("#id\tName\t\tMessage\n");
    printf("--------------------------------\n");
    for(int i = 0; i < 9; i++)
    {
    printf("%d\t%s\t\t%s\n", record[i].id, record[i].nama, record[i].message);
    }
    printf("\nLast #id: %d\n", record[8].id);
    printf("\n");
    int j = 1, h = 0;
    do{
        puts("Menu");
        puts("========");
        printf("1. Add Message\n");
        printf("2. Delete Message\n");
        printf("3. Search message by name\n");
        printf("4. Sort list by name\n");
        printf("5. Save and Exit\n");
        printf("Choose menu: ");
        scanf("%d", &n); getchar();
    switch(n)
    {
        case 1:
        do
        {
            printf("Input name[max 20 char]: ");
            scanf("%s", record[8+j].nama); getchar();
        } while (strlen(record[8+j].nama)>20);
        do
        {
            printf("Input message[max 50 char]: ");
            scanf("%[^\n]", record[8+j].message); getchar();
            printf("Success adding message!\n");
        } while (strlen(record[8+j].message)>50);
        for(int i = 0; i < 9+j; i++)
        {
        if(i > 8+h)
        {
            record[i].id =  1 + i;
        }
        printf("%d\t%s\t\t%s\n", record[i].id, record[i].nama, record[i].message);
        }
        printf("\n");
        printf("Last #id: %d\n", record[j+8].id);
        j++;
        h++;
        break;
        int delete;
        case 2:
        int j = 1;
        do
        {
            printf("Input message #id: ");
            scanf("%d", &delete);
            if(delete > record[8+j].id)
            {
                printf("Message #id does not exist. No message deleted.\n");
            }
            else
            {
                printf("Success delete message!\n");
            }
        }while(delete < 1 || delete > record[8+j].id);
        record[8+j].id -=1;
        for(int i = 1; i <= 9+j; i++)
        {
            if(i >= delete)
            {
                record[i].id=record[i+1].id-1;
                strcpy(record[i].nama,record[i+1].nama);
                strcpy(record[i].message,record[i+1].message);
            }
        }
        j++;
        break;
        case 5:
        printf("Success saving to file data_out.text\n");
        break;

    }
    }while(n!=5);
} 