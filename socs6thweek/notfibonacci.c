#include <stdio.h>

int not(int n, int a, int b)
{
    if(n==0)
    {
        return a;
    }
    else if(n==1)
    {
        return b;
    }
    else
    {
    return not(n-1,a,b) + not(n-2,a,b);
    }
}

int main()
{
    int n;
    int a, b;
    scanf("%d%d", &a, &b); getchar();
    scanf("%d", &n);
    printf("%d\n", not(n,a,b));
}