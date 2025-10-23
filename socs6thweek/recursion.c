#include <stdio.h>

long long int recursion(int n, int *count)
{

    if(n%3==0 && n!=0)
    {
        (*count)++;
    }
    if(n==0)
    {
        return 1;
    }
    else if(n==1)
    {
        return 2;
    }
    else if(n%5==0)
    {
        return n*2;
    }
    else
    {
        return recursion(n-1, count) + n + recursion(n-2, count) + n - 2;
    }
}
int main()
{
    int t;
    int n;
    scanf("%d", &t); getchar();
    int count;
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n);
        count = 0;
        long long int answer = recursion(n,&count);
        printf("Case #%d: %lld %d\n", i+1, answer, count);
    }

}