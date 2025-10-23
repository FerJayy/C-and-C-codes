#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m); getchar();
    double s[101][101];
    for(int i = 0; i < n; i++)
    {
        int rowTotal = 0;
        for(int j = 0; j < m; j++)
        {
            scanf("%lf", &s[i][j]); getchar();
            rowTotal += s[i][j];
        }
        printf("%d\n", rowTotal);
    }
}