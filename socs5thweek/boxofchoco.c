#include<stdio.h>

int main()
{
    int t;
    int row;
    int column;
    long long int a[500][500];
    long long int max;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d%d", &row, &column);
        for(int j = 0; j < row; j++)
        {
            for(int l = 0; l < column; l++)
            {
                scanf("%lld", &a[j][l]); getchar();
            }
        }
        long long int total = 0;
        for(int j = 0; j < row; j++)
        {
            max = 0;
            for(int l = 0; l < column; l++)
            {
                if(a[j][l]> max)
                {
                    max = a[j][l];
                }
            }
            total += max;
        }
        printf("Case #%d: %lld\n", i+1, total);
    }
}