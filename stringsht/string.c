#include <stdio.h>
#include <string.h>

int main()
{
    // char str[] = "hello world in binus";
    // for(int = 0; i < strlen(str); i++)
    // {
    //     if(i==0 && str[0]>=97 && str[0]<=126)
    //     {
    //     str[0]-=32;
    //     }
    //     else if(str[i] == ' ' str[i+1]>= 97 && str[i+1]<=126)
    //     {
    //         str[i+1]-=32;
    //     }


    // }
    // printf("%s", str);
    char str[] = "hello world in binus";
    char *token = strtok(str, " ");
    while(token){
        if(*token >=97 && *token<=126)
        {
            *token -=32;
        }
        printf("%s", token);
        token = strtok(NULL, " ");
    }
    return 0;
}
