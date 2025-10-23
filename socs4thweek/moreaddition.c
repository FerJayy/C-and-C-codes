#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int result = 0;
    for(int i = 0 ; i<=n; i++)
    {
        for(int j = 0 ; j<=n; j++)
        {
            int l = n - (j + i);
            if(l >= 0)
            {
                result++;
            }
        }
    
    }
    printf("%d\n", result);   
    return 0;
    
}