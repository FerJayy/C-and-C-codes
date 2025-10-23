#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    char c[1001][1001];
    scanf("%d", &n); fflush(stdin);
    for(int i = 0; i < n; i++)
    {
        scanf("%s", &c[i]);
        fflush(stdin);
    }
    for(int i = n - 1; i >= 0; i--)
    {
        for(int j = n - 1; j >= 0; j--)
        {
            printf("%c", c[i][j]);
        }
        printf("\n");
    }
    return 0;

    
}