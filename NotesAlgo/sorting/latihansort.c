#include <stdio.h>
#include <string.h>
void swap()
{

}

int main()
{
    int seat[501];
    char name[501][1001];
    int choose;
    FILE *cust;
    cust = fopen("data_in.txt", "r");
    for(int i = 0; i < 9; i++)
    {
        fscanf(cust, "%[^#]#%d\n", &name[i], &seat[i]);
    }
    printf("List of Customer\n");
    printf("Name\t\t\t\t#Seat\n");
    printf("---------------------------------------\n");
    for(int j = 0; j < 9; j++)
    {
        printf("%-30s", name[j]);
        printf("\t");
        printf("%d", seat[j]);
        printf("\n");
    }
    printf("\n");
    do
    {
        printf("Online Reservation\n");
        printf("----------------\n");
        printf("1. Make reservation\n");
        printf("2. Cancel reservation\n");
        printf("3. Sort list by name\n");
        printf("4. Save and Exit\n");
        printf("Choose [1...4]:");
        scanf("%d", &choose);
    int seatid;
    int k = 0;
    char name1[1001];
    if(choose == 1)
    {
            for(int j = 0; j < 50; j++)
            {
                // if(j < 9 && i == 0)
                // {
                //     printf("[ X]");
                // }
                k++;
        
                if(k == seat[j])
                {
                    printf("[ X]");
                }
                else
                {
                    printf("[%d]", k);
                }
                if((j == 10-1) || (j == 20-1) || (j == 30-1) || (j == 40-1) || (j == 50-1) && j !=0)
                {
                    printf("\n");
                }
            }
        
        do
        {
        printf("\n\nInput name [max 20 char]: ");
        scanf("%s", &name1); 
        getchar();
        }while((strlen(name1) > 20));
        do
        { 
        printf("Input seat number [1..50]: ");
        scanf("%d", &seatid);
        getchar();
        if(seatid < 10)
        {
            printf("Seat is occupied. Pick another seat\n");
        }
        else
        {
            printf("Success make reservation!\n");
        }
        }while(seatid < 10 || seatid > 50);
        for(int i = 8; i < 50; i++)
        {
        if(seatid > seat[i])
        {
            seat[seatid - 1] = seatid;
        }
        }
        printf("List of Customer\n");
        printf("Name\t\t\t\t#Seat\n");
        printf("---------------------------------------\n");
        for(int j = 0; j < 9; j++)
        {
        printf("%-30s", name[j]);
        printf("\t");
        printf("%d", seat[j]);
        printf("\n");
        }
        printf("%-30s", name1);
        printf("\t");
        printf("%d", seatid);
        printf("\n");
    }
        if(choose == 2)
        {
            int cancel;
            do
            {
            printf("\n");
            printf("Input number of seat[1..50]: ");
            scanf("%d", &cancel); getchar();
                for(int j = 0; j < 9; j++)
                {
                if(cancel == seat[j])
                {
                printf("Success cancel reservation!\n");
                }
                }
                if(cancel == seatid)
            {
                printf("Success cancel reservation!\n");
            }
            
            else
            {
                printf("Vacant seat. No reservation cancelled\n");
            }
            }while(cancel < 1 || cancel > 50);
            printf("List of Customer\n");
            printf("Name\t\t\t\t#Seat\n");
            printf("---------------------------------------\n");
            for(int j = 0; j < 9; j++)
            {
                if(cancel == seat[j])
                {

                }
                else
                {
                    printf("%-30s", name[j]);
                    printf("\t");
                    printf("%d", seat[j]);
                    printf("\n");
                }
            }
            if(cancel == seatid)
            {

            }
            else
            {
            printf("%-30s", name1);
            printf("\t");
            printf("%d", seatid);
            printf("\n");
            }
        }
    
    } while (choose != 4);
}