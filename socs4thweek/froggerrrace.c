#include <stdio.h>

int main()
{
    int t;
    int k;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &k);
        int jump = 1;
        int total = 0;
        while(!(total >= k))
        {
            total += jump;
            jump++;
        }
        printf("Case #%d: %d\n", i+1, jump-1);
    }
    
    return 0;
}