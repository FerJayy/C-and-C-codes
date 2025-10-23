#include <stdio.h>

int main()
{
    int t;
    int x;
    int array[500][500];
    double a;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &x);
        for(int j = 0; j < x; j++)
        {
            for(int l = 0; l < x; l++)
            {
            scanf("%d", &array[j][l]); getchar();
            }
        }
        printf("Case #%d:", i);
        for(int j = 0; j < x; j++)
        {
            a = 0;
            for(int l = 0; l < x; l++)
            {
            a = a + array[l][j];
            }
            printf(" %.0lf", a);
        }
        printf("\n");


    }
    return 0;
}