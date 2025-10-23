#include <stdio.h>

int main()
{
    char a, b, c;
    scanf("%c %c %c", &a, &b, &c);
    getchar();
    if(a >= b && a >= c){
        if(b<=c)
        {
            printf("2 3");
        }
        else{
                printf("3 2");
        }
        printf(" 1\n");
    }
    else if(b>=c && b>=a){
        if(a<=c)
        {
            printf("1 3");
        }
        else{
            printf("3 1");
        }
        printf(" 2\n");
    }
    else{
        if(a<=b)
        {
            printf("1 2");
        }
        else
        {
            printf("2 1");
        }
        printf(" 3\n");
    }
    return 0;
}