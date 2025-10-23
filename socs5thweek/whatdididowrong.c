#include <stdio.h>

int main()
{
    int n;
    int t;
    int a[1000],b[1000];
    int sum;
    scanf("%d", &n);
    for(int i = 1; i<=n; i++)
    {
        scanf("%d", &t); getchar();
        for(int j = 0; j < t; j++)
        {
            scanf("%d", &a[j]); getchar();
        }
        for(int k = 0; k < t; k++)
        {
            scanf("%d", &b[k]); getchar();
        }
        printf("Case #%d:", i);
        for(int l = 0; l < t; l++)
        {
            sum = a[l] - b[l];
            printf(" %d", sum);
        }
        printf("\n");   
    }
}