#include <stdio.h>

int main(){
    int m, n;
    scanf("%d%d", &n, &m);
    for(int i = 0; i < n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            for(int l = 1; l <= m - j; l++)
            {
                printf(" ");
            }
            for(int k = 1; k <= j; k++)
            {
                
                printf("*");
            }
            printf("\n");
        }
    }
    return 0;
}