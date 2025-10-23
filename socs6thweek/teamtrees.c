#include <stdio.h>
int total(int n, int a)
{
    int total = 0;
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a); getchar();
        total += a;
    }
    return total;
}

int main()
{
    int t;
    int n;
    int a;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n); getchar();
        printf("Case #%d: %d\n", i+1, total(n,a));
    }
}