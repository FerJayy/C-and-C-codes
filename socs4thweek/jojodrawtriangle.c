#include <stdio.h>

int main()
{
    int t;
    int n;
    scanf("%d", &t);
    for(int i = 0; i<t; i++)
    {
        scanf("%d", &n); getchar();
        for(int j = 1; j<=n; j++)
        {
            for(int l = 1; l <= n - j; l++)
            {
                printf(" ");
            }
            for(int k = 1; k <= 2* j - 1; k++)
            {
                printf("*");

            }
            printf("\n");
        }
    }
    return 0;
}