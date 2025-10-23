#include <stdio.h>

int main()
{
    int t;
    int n;
    int x[10000];
    int xr;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n);
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &x[j]);
        }
        int yes = 0;
        int no = 0;
        for(int l= 0; l < n-1; l++)
        {
            for(int k = l + 1; k < n; k++)
            {
                int count1  = 0;
                int check = x[l] ^ x[k];
                while(check > 0)
                {
                    if(check & 1)
                    {
                        count1++;
                    }
                    check = check >> 1;
                }
                if(count1>=3)
                {
                    yes++;
                }
                else{
                    no++;
                }
            }
        }
        printf("Case #%d: %d %d\n", i, yes, no);
    }
    return 0;
}