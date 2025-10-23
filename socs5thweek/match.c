#include <stdio.h>

int main()
{
    int t;
    int n;
    int a[1001];
    int p, q;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n); getchar();
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[j]);
        }
        scanf("%d%d", &p, &q);
        if(a[p-1]>a[q-1])
        {
            printf("Case #%d : Bibi\n", i + 1); 
        }
        else if(a[p-1]<a[q-1])
        {
            printf("Case #%d : Lili\n", i + 1); 
        }
        else if(a[p-1]==a[q-1])
        {
            printf("Case #%d : Draw\n", i + 1); 
        }
    }
}