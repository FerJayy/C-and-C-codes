#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        char str[100000];
        scanf("%s", str);
        int count = 0;
        for(int q = 97; q < 123; q++)
        {
            for(int j = 0; j < strlen(str); j++)
            {
                if(str[j] == q)
                {
                count++;
                break;
                }

            }
        }
        if(count % 2 == 0)
        {
            printf("Case #%d: Yay\n", i+1);
        }
        else
        {
            printf("Case #%d: Ewwww\n", i+1);
        }
    }
    return 0;
}