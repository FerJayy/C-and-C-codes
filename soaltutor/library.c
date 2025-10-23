#include <stdio.h>
#include <string.h>
#include <ctype.h>


int main()
{
    printf("\t\t\t\tWelcome to Blues Library\n\t\t\t\t========================\n");
    printf("\n");
    char str[10][10000];
    char au[10][10000];
    int yr[10000];
    char shelf[10000];
    
    for(int i = 0; i < 4; i++)
    {
        printf("Insert book title : ");
        scanf("%[^\n]", &str[i]); getchar();
        printf("Insert book author : ");
        scanf("%[^\n]", &au[i]); getchar();   
        printf("Insert book published year : ");
        scanf("%d", &yr[i]); getchar();
        printf("\n");
    }
    printf("\n");
    printf("Proccessing....");
    printf("\n");
    printf("\n");
    printf("\n");
    printf("Our Collections :\n");
    for(int j = 0 ; j < 4; j++)
    {
        char shelfCode[100] = "";
        int wordStart = 1; 
        for (int k = 0; str[j][k] != '\0'; k++) {
            if (isspace(str[j][k])) {
                wordStart = 1;
            } else if (wordStart) {
                shelfCode[strlen(shelfCode)] = str[j][k];
                wordStart = 0;
            }
        }
        char bookCode[100] = "";
        if (strlen(str[j]) >= 1) {
            bookCode[0] = toupper(str[j][0]);
        }
        if (strlen(str[j]) >= 2) {
            bookCode[1] = toupper(au[j][0]);
        }
        printf("%d. Shelf Code : %s\n", j + 1, shelfCode);
        printf("   Book Code : %s%d\n", bookCode, yr[j]);
        printf("   Title : %s\n", str[j]);
        printf("   Author : %s\n", au[j]);
        printf("   Publish Year : %d\n", yr[j]);
    }


    return 0;
}