#include <stdio.h>

int main()
{
    int n;
    int m[500][500];
    int max = 0;
    int row, column;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &m[i][j]);
            getchar();
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(m[i][j]>max)
            {
                max = m[i][j];
                row = i;
                column = j;
            }
        }
    }

    printf("Answer: ");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i != row && j != column)
            {
                printf(" %d", m[i][j]);
            }
        }
    }
    printf("\n");
	printf("%d",max);
}