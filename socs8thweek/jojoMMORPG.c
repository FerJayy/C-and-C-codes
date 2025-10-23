#include <stdio.h>
void bubble(long long int a[], int n)
{
    int temp;
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(a[j] < a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main()
{
    int t;
    scanf("%d", &t); getchar();
    long long int a[10001];
    for(int i = 0; i < t; i++)
    {
        scanf("%lld", &a[i]); getchar();
    }
    int n;
    scanf("%d", &n); getchar();
    long long int count = 0;
    bubble(a, n);
    for(int j = 0; j < t; j++)
    {
        if(a[j] <= n && n >= 0)
        {
            n -= a[j];
            count++;
        }
        else
        {
           break;
        }
    }
    printf("%lld\n", count);
}