#include <stdio.h>

int main()
{
    int n;
    int a;
    scanf("%d%d", &n, &a);
    getchar();
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j<=n; j++)
        {
        printf("#");
        }
        printf("\n");
    }
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i % a == 0)
            {
                printf("#");
            }
            else
            {
                printf(".");
            }
        }
        printf("\n");
    }
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j<=n; j++)
        {
            if(j % a == 0)
            {
                printf("#");
            }
            else
            {
                printf(".");
            }
        }
        printf("\n");
    }

    return 0;
}