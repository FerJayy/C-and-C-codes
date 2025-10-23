#include <stdio.h>

int main()
{
    int n;
    long long int a[1001];
    long long int b[1001];
    long long int sort[1001];
    scanf("%d", &n); getchar();
    for(int i = 0; i < n ; i++)
    {
        scanf("%lld", &a[i]);  getchar();
    }
    for(int k = 0 ; k < n; k++)
    {
        scanf("%lld", &b[k]); getchar();
        sort[a[k]] = b[k];
    }
    for(int j = 0; j < n;j++)
    {
        printf("%lld", sort[j]);
        if(j<n-1)
        {
            printf(" ");
        }
    }
    printf("\n");
}