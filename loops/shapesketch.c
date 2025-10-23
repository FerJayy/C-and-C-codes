#include <stdio.h>

int main()
{
    char input;
    int a, b, c;
    do{
        puts("1. Rectangle");
        puts("2. Right Triangle");
        puts("3. Triangle");
        puts("4. Exit");
        printf(">> ");
        scanf("%c", &input);

        switch(input){
        case '1' :
            printf("Input size : ");
            scanf("%d", &a);
            printf("\n");
            for(int i = 0; i<a; i++)
            {
                for(int j = 0; j<a; j++){
                printf("*");
                }
                printf("\n");
            }
            break;

        case '2':
            printf("Input size : ");
            scanf("%d", &b);
            printf("\n");
            for(int k = 1; k<=b; k++)
            {
                for(int l = 1; l <= k; l++)
                {
                    printf("*");
                }
                printf("\n");
            }
            break;

        case '3':
            printf("Input size : ");
            scanf("%d", &c);
            printf("\n");
            for(int m = 1; m <= c; m++)
            {
                for(int n = 1; n <= c - m; n++)
                {
                    printf(" ");
                }
                for(int o = 1; o <= 2 * m - 1; o++)
                {
                    printf("*");
                }
                printf("\n");
            }
            break;



        
    }
}while (input != '4');
}
