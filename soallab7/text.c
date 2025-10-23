#include <stdio.h>
#include <string.h>

void vowel(char string[])
{
    for(int j = 0; j < strlen(string); j++)
    {
        if(string[j] == 'a' || string[j] == 'u' || string[j] == 'i' || string[j] == 'e' || string[j] == 'o' || string[j] == 'A' || string[j] == 'U' || string[j] == 'I' || string[j] == 'E' || string[j] == 'O')
        {

        }
        else
        {
            printf("%c", string[j]);
        }
    }
}
int main()
{
    int t;
    char string[1001];
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%[^\n]", &string); getchar();
        printf("Case #%d: ",i+1);
        vowel(string);
        printf("\n");
    }
}