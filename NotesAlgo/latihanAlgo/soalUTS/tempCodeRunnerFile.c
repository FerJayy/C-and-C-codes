#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    char str[10001];
    char temp[10001];
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        scanf("%s", &str); getchar();
        int length = strlen(str);
        int index = 0;
        int count = 1;
        for(int j = 0; j < length; j++)
        {
            if(str[j] == str[j+1])
            {
                count++;
                continue;
                if(count % 2 == 0)
                {
                    temp[index] = str[j];
                }
            }
            else
            {
                temp[index] = str[j];
                index++;
                count = 0;
            }
            
        }
        printf("%s", temp);
    }

}