#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    int n;
    int sum;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n); 
        getchar();
        char s[1000];
        char k[1000];
        scanf("%s", &s); getchar();
        scanf("%s", &k); getchar();
        int count = 0;
        for(int j = 0; j < n; j++)
        {
        if(s[j] == k[j])
        {
            count++;
        }
        sum = (count * 100) / n;
        }
        printf("Case #%d: %d\n", i, sum);
    }
        
}