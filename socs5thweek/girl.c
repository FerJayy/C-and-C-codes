#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    char str[5001], temp[5001];
    int len;
    scanf("%d", &t); getchar();
    for(int i = 1; i <= t; i++)
    {
        scanf("%s", &str);
        int count;
        int index = 0;
        for(int i = 0; i < strlen(str); i++)
        {
            count = 1;
            for(int x = 0; x <= index; x++)
            {
                if(str[i] == temp[x])
                {
                    count = 0;
                    break;
                }
            }
                if(count == 1)
                {
                    temp[index] = str[i];
                    index++;
                }
                temp[index] = '\0';

            
        }
        len = strlen(temp);
        printf("Case #%d: ", i);
        if(len % 2 == 0)
        {
            printf("Yay\n");
        }
        else
        {
            printf("Ewwww\n");
        }
    }
    
}