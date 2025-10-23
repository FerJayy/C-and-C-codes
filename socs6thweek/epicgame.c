#include <stdio.h>

int epic(long long int n, long long int *count)
{
    if (n == 1)
    {
        return 1;
    }

    (*count)++;

    if (n % 2 == 0)
    {
        return epic(n / 2, count);
    }
    else
    {
        return epic((n * 3) + 1, count);
    }
}

int main()
{
    long long int t;
    long long int n;
    long long int count;
    scanf("%lld", &t);
    getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%lld", &n); getchar();
        count = 0;
        long long int result = epic(n, &count);
        printf("Case #%lld: ", i+1);
        if(count % 2 == 0)
        {
            printf("Lili\n");
        }
        else
        {
            printf("Jojo\n");
        }
    }

}