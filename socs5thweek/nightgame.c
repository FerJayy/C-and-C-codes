#include <stdio.h>

int main()
{
    int t;
    int n;
    int x[10000];
    int sort;
    scanf("%d", &t);
    getchar();
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n); getchar();
        for(int i = 0; i < n; i++)
        {
            scanf("%d", &x[i]); getchar();  
        }
        printf("Case #%d:", i);
        for(int k = n - 1; k >= 0; k--)
        {
            printf(" %d", x[k]);
    
        }
        printf("\n");
            
    }
    
    return 0;

}