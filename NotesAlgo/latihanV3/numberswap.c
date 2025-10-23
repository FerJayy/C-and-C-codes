#include <stdio.h>

void bubble(long long int a[], int n, int *count)
{
    (*count) = 0;
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j<n-i-1; j++)
        {
            if(a[j]>a[j+1])
            {
            long long int temp = a[j];  
            a[j] = a[j + 1];  
            a[j + 1] = temp;
            (*count)++; 
            }
        }
    }
}

int main()
{
    int t;
    int n;
    long long int a[501];
    int count;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n); getchar();
        for(int j = 0; j < n; j++)
        {
            scanf("%lld", &a[j]);
        }
        bubble(a, n, &count);
        printf("Case #%d: ", i+1);
        printf("%d\n", count);
    }
}