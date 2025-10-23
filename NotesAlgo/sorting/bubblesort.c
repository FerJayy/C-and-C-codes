#include <stdio.h>

void bubble(int a[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-i-1; j++)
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
    int n;
    int a[501];
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    bubble(a, n);
    for(int j = 0; j < n; j++)
    {
        printf("%d", a[j]);
        if(j < n-1)
        {
            printf(" ");
        }
    }
    printf("\n");
}