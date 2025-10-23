#include <stdio.h>
int F(int n)
{
    if(n%2==0)
    {
        return F(n/2);
    }
    else if(n==1)
    {
        return 1;
    }
    else
    {
        return F(n-1) + F(n+1);
    }
}
int main()
{
    int n;
    int t;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n);
        printf("Case #%d: %d\n", i+1, F(n));
    }
}