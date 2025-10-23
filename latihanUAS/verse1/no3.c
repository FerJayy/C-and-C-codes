#include <stdio.h>

int main()
{
    int n;
    int q;
    scanf("%d%d", &n, &q); getchar();
    int a[101];
    int s;
    int position;
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]); getchar();
    }
    for(int j = 0 ; j < q; j++)
    {
        scanf("%d", &s); getchar();
        for(int k = n ; k >= 0; k--)
        {   
            if(s == a[k])
            {
                position = k + 1;
                break;
            }
            else if(s != a[k])
            {
                position = -1;
            }
        }
        printf("%d\n", position);
    }

}