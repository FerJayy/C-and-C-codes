#include <stdio.h>

int main()
{
    int n;
    int m;
    int x;
    int y;
    scanf("%d%d", &n, &m);
    int max = 0;
    int dragon = 0;
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &x);getchar();
        if(x > max)
        {
            max = x;
        }
    }
        for(int j = 0; j < m; j++)
    {
        scanf("%d", &y);getchar();
        if(dragon < y)
        {
            dragon = y;
        }
    }
    
    if(max > dragon)
    {
        printf("The dark secret was true\n");
    }
    else
    {
        printf("Secret debunked\n");
    }
    
    return 0;
}