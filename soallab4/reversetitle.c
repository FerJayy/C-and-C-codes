#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);
    getchar();
    for(int i=0; i < t; i++)
    {
        char s[10000];
        scanf("%[^\n]", &s);
        getchar();
        int length = strlen(s);
        printf("Case #%d: ", i+1);
        for(int j=length - 1; j >= 0; j--)
        {   
            printf("%c", s[j]);
        }
        printf("\n");
    }
    return 0;
}