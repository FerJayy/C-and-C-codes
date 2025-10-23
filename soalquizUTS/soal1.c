#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>


int main()
{
    int choice;
    char type[1000];
    int hours;
    int fur, meat, firewood, herbs;
    printf("Exploration Game\n");
    printf("======================\n");

    do
    {
    printf("1. Explore the Woods!\n");
    printf("2. Exploration Records\n");
    printf("3. Clear Exploration Record\n");    
    printf("4. Exit\n");
    printf("Choice : ");
    scanf("%d", &choice);
    } while (choice > 4);

    switch(choice)
    {
        case 1 :
        printf("Explore the Woods!\n\n");
        do{
        printf("Choose exploration type [hunting|gathering]: ");
        scanf("%s", &type); getchar();
        } while(strcmp(type, "hunting") != 0 && strcmp(type, "gathering") != 0);

        do{
            printf("How long do you want to do hunting? [1-3 hours]: ");
            scanf("%d", &hours);
        }while(hours < 1 || hours > 3);
        if(strcmp(type, "hunting") == 0)
        {
            srand(time(NULL));
            int randomMeat = (rand()%5 + 1);
            int randomFur = (rand()%10 + 1);
            fur = randomFur * hours;
            meat = randomMeat * hours;
            printf("\nYou explored the darkside of the woods!!\n");
            printf("You obtained:\n");
            printf("%d piece(s) of fur\n", fur);
            printf("%d slice(s) of meat\n", meat);

            printf("\n\nPress enter to continue...");
        }
        else if(strcmp(type, "gathering") == 0)
        {
            srand(time(NULL));
            int randomFire = (rand()%100 + 1);
            int randomHerbs = (rand()%5 + 1);
            firewood = randomFire * hours;
            herbs = randomHerbs * hours;
            printf("\nYou explored the darkside of the woods!!\n");
            printf("You obtained:\n");
            printf("%d piece(s) of firewood\n", firewood);
            printf("%d pouch(s) of herb\n", herbs);

            printf("\n\nPress enter to continue...");

        }
        do
        {
        printf("\n1. Explore the Woods!\n");
        printf("2. Exploration Records\n");
        printf("3. Clear Exploration Record\n");    
        printf("4. Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);
        } while (choice > 4);
    }
        switch(choice){
        case 2 :
        printf("Exploration Records:\n\n");
        printf("Exploration number 001:\n");
        printf("You go %s and got : %d piece(s) of fur and %d slice(s) of meat", type, fur, meat); // saya masih tidak bisa store data di case lalu bakal nampilkannya lagi
        printf("\n\n");
        break;
        case 3 :
        printf("Clear Exploration Record\n\n");
        printf("Exploration record has been cleared!\n\n");
        printf("Press enter to exit...");
        break;
        case 4 :
        printf("Thank you for playing!!\n");

        printf("\n\nPress enter to exit...");
        break;
        }
    
    return 0;
}
    
