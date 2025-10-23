#include <stdio.h>
#include <string.h>
void printFirstPattern(char string[])
{
    char*tok = strtok(string, "|");
    tok = strtok(NULL,"|");
    printf("%s\n", tok);
}
int main()
{
    char string[1001];
    scanf("%[^\n]", &string); getchar();
    printFirstPattern(string);
    
}