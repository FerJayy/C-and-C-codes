#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001];
    char temp[1001];
    scanf("%[^\n]", &str);
    int length = strlen(str);
    int index = 0;
    int count;
    for(int i = 0; i < length; i++)
    {
        if(str[i] == str[i+1])
        {
            continue;
        }
        else
        {
            temp[index] = str[i];
            index++;
        }
        temp[index] = '\0';
        
    }
    printf("%s\n", temp);
    return 0;
}