#include <stdio.h>

int main()
{
    int t;
    int n;
    int a[10000];
    int count = 0;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n);
        getchar();
        for(int j = 1; j <= n; j++)
        {
            scanf("%d", &a[j]);
            getchar();
            for(int l = 1; l <= j; l++)
            {

                if((a[l] + a[l+1]) == a[j])
                {
                    count++; 
                }

            }
            
        }
        printf("Case #%d: %d\n", i, count);
    }
    return 0;
        
    
}