#include <stdio.h>

int main()
{
    int t;
    int n;
    int l;
    scanf("%d", &t);
    getchar();
    for(int i = 1; i<=t; i++)
    {
        scanf("%d", &n); getchar();
        printf("Case #%d:\n", i);
        for(int j = 1; j<=n; j++)
        {
                for(l = 1; l <= n - j; l++)
                {
                    printf(" ");
                }
                for(int k = 1; k <= j; k++)
                {
                    if((n - k) % 2 == 0)
                    {
                    printf("*");
                    }
                    else    
                    {
                    printf("#");
                    }
                }
                printf("\n");
        }
    }
    return 0;
}