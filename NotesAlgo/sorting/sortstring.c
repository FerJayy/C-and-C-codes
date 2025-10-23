#include <stdio.h>
#include <string.h>
void sort(int n, char string[][1001], int selection)
{
    char temp[1001];
    if(selection == 0)
    {
        for(int i = 0; i < n-1; i++)
        {
            for(int j = 0; j < n - i - 1; j++)
            {
                if(strcmp(string[j], string[j+1]) > 0)
                {
                    strcpy(temp, string[j]);
                    strcpy(string[j], string[j+1]);
                    strcpy(string[j+1], temp);
                }
            
            }
        }
    }
    else
    {
        for(int i = 0; i < n-1; i++)
        {
            for(int j = 0; j < n - i - 1; j++)
            {
                if(strcmp(string[j], string[j+1]) < 0)
                {
                    strcpy(temp, string[j]);
                    strcpy(string[j], string[j+1]);
                    strcpy(string[j+1], temp);
                }
            }
    }
    }   
}
int main()
{
    int n;
    char string[101][1001];
    int selection;
    scanf("%d", &n); getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%s", &string[i]); getchar();
    }
    scanf("%d", &selection); getchar();
    sort(n, string, selection);
    for(int j = 0; j < n; j++)
    {
        printf("%s\n", string[j]);
    }
}