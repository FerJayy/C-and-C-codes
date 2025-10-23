#include <stdio.h>

void sort(int a[], int n)
{
    for(int j = 0; j < n - 1; j++)
    {
        for(int k = 0; k < n - j - 1; k++)
        {
            if(a[k]>a[k+1])
            {
                a[k] = a[k] + a[k+1];
                a[k+1] = a[k] - a[k+1];
                a[k] = a[k] - a[k+1];
            }
        }
    }

}
int main()
{
    int n;
    int a[501];
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]); getchar();
    }
    sort(a, n);
    for(int l = 0; l < n; l++)
    {
        printf("%d", a[l]);
        if(l < n-1)
        {
            printf(" ");
        }
    }
}