#include <stdio.h>

int main()
{
    int n;
    int a;
    int sum = 0;
    scanf("%d", &n);
    getchar();
    for(int i = 0 ; i<n; i++)
    {
        scanf("%d", &a);
        getchar();
        
        sum += a;
        
    }
    printf("%d\n", sum);
}