#include <stdio.h>

int jobo(int n)
{
    if(n%2!=0)
    {
        return 1;
    }
    if(n==0)
    {
        return 0;
    }
    else if(n==1 || n==2 || n==3)
    {
        return 1;
    }
    else
    {
        return jobo(n-1) + jobo(n-2);
    }
    
}
int main()
{
    int n;
    scanf("%d", &n);
    long long int result = jobo(n);
    printf("%lld\n", result);
}