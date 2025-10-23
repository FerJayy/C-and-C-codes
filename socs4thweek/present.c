#include <stdio.h>

int main()
{
    int t;
    int n;
    int a;
    scanf("%d", &t);
    for(int i = 1; i<=t; i++)
    {
        scanf("%d", &n);
        getchar();
        int maxscore = 0;
        int presents;
        for(int j = 1; j<=n; j++)
        {
            scanf("%d", &a);

            if(a > maxscore)
            {
                maxscore = a;
                presents = 1;
            }
            else if(a == maxscore)
            {
                presents++;
            }
        }
        printf("Case #%d: %d\n", i, presents);
    }
    return 0;
}