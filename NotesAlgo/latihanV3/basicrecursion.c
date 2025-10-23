#include <stdio.h>

int recursion(int n)
{
    if(n <= 4)
    {
        return n;
    }
    else if(n > 4)
    {
        return recursion((n/5 + (n%5))) + n/5;
    }
}
int main()
{
    int t;
    int n;
    int result;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n);
        getchar();
        result = recursion(n);
        printf("Case #%d: ", i+1);
        printf("%d\n", result);
    }
}