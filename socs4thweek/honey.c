#include <stdio.h>

int main()
{
    int n;
    int a, b;
    scanf("%d", &n);
    for(int i = 1; i<=n; i++)
    {
        int total = 0;
        int bottle = 0;
        scanf("%d%d", &a, &b);
        getchar();
        
        total += a;
        bottle += a;
        a = 0;

        while(bottle >=b)
        {
            int new = bottle / b;
            total += new;
            bottle = (bottle % b) + new;
        }
        printf("Case #%d: %d\n", i, total);
    }
}