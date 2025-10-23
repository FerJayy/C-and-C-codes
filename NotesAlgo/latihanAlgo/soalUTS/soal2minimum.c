#include <stdio.h>

int main()
{
    int n;
    int matriks[500][500];
    int min = 100000;
    int row, column;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &matriks[i][j]);
            getchar();
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <n; j++)
        {
            if(matriks[i][j] < min)
            {
                min = matriks[i][j];
                row = i;
                column = j;
            }
        }
    }
    printf("Nilai tekecil di matriks : %d\n", min);
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == row || j == column)
            {
                matriks[i][j] = 10000;
            }
            printf(" %d", matriks[i][j]);
        }
    }
    return 0;
}
