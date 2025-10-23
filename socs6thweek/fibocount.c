#include <stdio.h>

int fibocount(int n, int *count)
{
    (*count)++;
    if(n<=1)
    {
        return n;
    }
    else
    {
        return fibocount(n-1, count)+ fibocount(n-2, count);
    }
}
int main()
{
    int t;
    int n;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n); getchar();
        int count = 0;
        long long int result = fibocount(n, &count);
        printf("Case #%d: %lld\n", i+1, count);
    }
}