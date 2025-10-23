#include <stdio.h>

void sort(int a[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0 ; j < n-i-1; j++)
        {
            if(a[j]>a[j+1])
            {
            int temp = a[j];
            a[j] = a[j+1];
            a[j+1] = temp;
            }
        }
    }
}

int main()
{
    int s;
    int n;
    int a[101];
    scanf("%d", &s); getchar();
    scanf("%d", &n); getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        getchar();
    }
    sort(a, n);
    int total = 0;
    int group = 0;
    for(int j = 0; j < n; j++)
    {
        if(total + a[j] <= s)
        {
            total += a[j];
            group++;
        }
        else
        {
            break;
        }
    }
    printf("%d\n", group);
}