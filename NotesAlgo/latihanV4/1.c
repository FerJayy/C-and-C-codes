#include <stdio.h>

int F(int n)
{
    if(n  <= 3)
    {
        return 1;
    }
    else
    {
        return F(n-1) + F(n-2) + F(n-3);
    }

}

int main()
{
    int n;
    scanf("%d", &n);
    int result = F(n);
    printf("%d\n", result);
}