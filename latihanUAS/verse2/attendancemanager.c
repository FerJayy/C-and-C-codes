#include <stdio.h>
#include <string.h>
struct data{
    char NIM[1001];
    int hour;
    int minute;

};
int main()
{
    struct data menu1[1001];
    int menu;
    int j = 0;
    do{
        printf("1. Add New Attendance\n");
        printf("2. Print All Attendance\n");
        printf("3. Print Late Attendance\n");
        printf("4. Save All Attendance to File\n");
        printf("5. Exit\n");
        printf("\nMenu[1-5]: ");
        scanf("%d", &menu);
        getchar();

    if(menu == 1)
    {
        int check;
        do
        {
            printf("Input NIM [Must be 10 numeric characters]: ");
            scanf("%[^\n]", &menu1[j].NIM); getchar();
            check = 0;
            for(int i = 0; i < strlen(menu1[j].NIM); i++)
            {
                if(menu1[j].NIM[i] <= 57 && menu1[j].NIM[i] >=48)
                {
                    check++;
                }
            }
        }while(check != strlen(menu1[j].NIM));
        do
        {
            printf("Input hour [0-23]: ");
            scanf("%d", &menu1[j].hour);
        } while (menu1[j].hour > 23 || menu1[j].hour < 0);
        do
        {
            printf("Input minute [0-59]: ");
            scanf("%d", &menu1[j].minute);
        } while (menu1[j].minute > 59 || menu1[j].minute < 0);
        printf("%s Attendance Inserted\n", menu1[j].NIM);
        if(menu1[j].NIM == menu1[j].NIM)
        {
            printf("%s Attendance Updated\n", menu1[j].NIM);
        }
        j++;
    }
    if(menu == 2)
    {
        for(int k = 0; k < j; k++)
        if(menu1[k].NIM == 0)
        {
            printf("No data\n");
        }
        else{
            printf("%s %02d:%d\n", menu1[k].NIM, menu1[k].hour, menu1[k].minute);
        }
    }
    if(menu == 3)
    {
        if()
    }
    if(menu == 4)
    {

    }
    }while(menu != 5);

    

}
