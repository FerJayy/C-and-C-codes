#include <stdio.h>

int main()
{
    int t;
    int x[1001];
    int n;
    scanf("%d", &t);
    getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &x[i]); getchar();
    }
    scanf("%d", &n);
    int a[1001], b[1001];
    for(int j = 0; j < n; j++)
    {
        scanf("%d%d", &a[j], &b[j]); getchar();
        int test = a[j] - 1;
        
        x[test] = b[j];
        printf("Case #%d:", j + 1);
        for(int l = 0; l < t; l++)
        {
            printf(" %d", x[l]);
        }
        printf("\n");
     
    }

}