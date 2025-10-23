#include <stdio.h>

int main()
{
    int n;
    char s;
    scanf("%d %c", &n, &s);
    getchar();
        for(int j = 1; j <= n; j++)
        {
            for(int l = 1; l <= n - j; l++)
            {
                printf(" ");
            }
            for(int k = 1; k <= j; k++)
            {
                printf("%c", s);

            }
            printf("\n");
        }
    }
