#include <stdio.h>

int main()
{
    int n;
    int a[500][500];
    scanf("%d", &n); getchar();
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]); getchar();
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d", a[j][i]);
            if(j < n - 1)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}