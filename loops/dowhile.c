#include <stdio.h>

int main(){
    
    char input;

    do{
        printf("1. Print Hi\n");
        printf("2. Exit\n");
        scanf("%c", &input);
        getchar();

        switch(input){
            case '2' :
            break;
        }
    }while (input != 2);


    return 0;
}
