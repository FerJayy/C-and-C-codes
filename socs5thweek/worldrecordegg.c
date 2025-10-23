#include <stdio.h>

// int fibo(int n)
// {
//     if(n==1)
//     {
//         return 0;
//     }
//     else if(n==2)
//     {
//         return 1;
//     }
//     else if(n > 2)
//     {
//         return fibo(n-1) + fibo(n-2);
//     }
// }
int main()
{
    int t;
    long long int n;
    scanf("%d", &t); getchar();
    
    for(int i = 0; i < t; i++)
    {
        scanf("%lld", &n); getchar();
        long long int a = 0; long long int b = 1;
        long long int fibo;
        for(int j = 1; j <= n; j++)
        {
            fibo = a;
            a = b;
            b = fibo + b;
        }
        
        printf("Case #%d: %lld\n", i+1, fibo);
    }

}