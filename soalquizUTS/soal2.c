#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>


int main()
{
    int choice;
    char type[1001];
    char file[1001];
    puts("Hextech File Storage");
    printf("========================\n");
    do
    {
        printf("1. Save a File\n");
        printf("2. History\n");
        printf("3. Remove All Files\n");
        printf("4. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);
    }while(choice > 4);

    switch(choice)
    {
        case 1 : 
        printf("Save a File\n\n\n");
        do
        {
            printf("Choose file type [document|image]: ");
            scanf("%s", &type); getchar();
        } while (strcmp(type, "document") != 0 && strcmp(type, "image") != 0);
        do{
            printf("\nInput file name [5-20 characters]: ");
            scanf("%[^\n]", &file); getchar();


        }while(strlen(file) < 5 || strlen(file) > 20);

        if(strcmp(type, "document")==0)
        {
            srand(time(NULL));
            float random = (rand() % 10 + 1);
        printf("\nYou saved %s.doc (%.2f MB)", file, random);
        }
        if(strcmp(type, "image")==0)
        {
            srand(time(NULL));
            float random = (rand() % 10 + 1);
        printf("\nYou saved %s.jpg (%.2f MB)", file, random);
        }

        break;
        
        case 2 :
    // saya gak bisa case 2 pak cara save data lalu print lagi di case.
        break;
        case 3 :
        printf("Remove All Files\n\n");
        printf("All files has been removed!\n\n");
        puts("Press enter to continue...");
    
        
        break;
        case 4 :
        printf("Thank you using this application!!\n\n\n");
        puts("Press enter to exit...");
    }
}