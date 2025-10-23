#include <stdio.h>
#include <string.h>

int main()
{
    char str[10001];
    scanf("%[^\n]", &str);
    int n = strlen(str);
    char temp[10001];
    int count, index=0;
    for(int i = 0; i < n; i++)
    {
        count = 1;
        for(int j = 0; j <= index; j++)
        {
            if(str[i] == temp[j])
            {
            count = 0;
            break;
            }
        }
        if(count == 1)
        {
            temp[index]=str[i];
            index++;
        }
        
    }
    for(int i = 0; i < strlen(temp); i++)
    {
        count = 0;
        for(int j = 0; j < strlen(str); j++)
        {
            if(temp[i] == str[j])
            {
            count++;
            }
        }
        printf("%c = %d\n", temp[i],count);
	
    }

}