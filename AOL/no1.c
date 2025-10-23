#include <stdio.h>
#include <string.h>
int main()
{
    char string[1001];
    scanf("%[^\n]", &string); getchar();
    for(int i = strlen(string); i >= 0; i--)
    {
        if(string[i] >= 65 && string[i] <=90)
        {
            printf("%c", string[i] + 32);
        }
        else if(string[i] >= 97 && string[i] <= 122)
        {
            printf("%c", string[i] - 32);
        }
        if(string[i] == ' ')
        {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
} 