#include <stdio.h>

int main(){
    int t;
    int a[10000], b[10000];
    scanf("%d", &t);
    getchar();
    for(int i = 1; i<=t; i++)
    {
        scanf("%d%d", &a[i], &b[i]);
    }
    for(int j = 1; j <= t; j++)
    {
        if(a[j] % 2 == 0 || b[j] % 2 == 0)
        {
            printf("Case #%d: %s\n", j, "Party time!");
        }
        else
        {
            printf("Case #%d: %s\n", j, "Need more frogs");
        }
    }
    return 0;
}