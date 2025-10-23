#include <stdio.h>

int main()
{
    int row, column;
    int arr[500][500];
    scanf("%d%d", &row, &column);
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < column; j++)
        {
            scanf("%d", &arr[i][j]); getchar();
        }
    }
    int t;
    int a, b, c;
    scanf("%d", &t); getchar();
    for(int k = 0; k < t; k++)
    {
        scanf("%d%d%d", &a, &b, &c);
        getchar();
        arr[a-1][b-1] = c;
    }

    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < column; j++)
        {
            printf("%d", arr[i][j]);
            if(j < column - 1)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

return 0;
}