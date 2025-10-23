#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char str[1000];
    scanf("%[^\n]", &str);
    getchar();
    if(str == "End"){
        exit(0);
    }
    for(int i = 0; i<1000; i++)
    {
        if(i % i == 0 && i % 1 == 0 && i / i == 1)
        {
            printf("%c", str[i]);
        }
    }
    
    

    return 0;
}