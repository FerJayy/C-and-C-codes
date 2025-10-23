#include <stdio.h>
#include <string.h>
int main()
{
    int a;
    char str[1001];
    for(int i = 0; i < 3; i++)
    {
        scanf("%d%s", &a, &str); getchar();
            for(int j = a-1; j >=0; j--)
            {
                if(j == 0 || j == (a-1))
                {
                    printf("%c", str[j]);
                }
            }
        printf("\n");
    }

}