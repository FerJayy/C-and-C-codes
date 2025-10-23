#include <stdio.h>

int main(){
    int t;
    int a[100], b[100], c[100];
    scanf("%d", &t);
    getchar();
    for(int i = 1; i<=t; i++)
    {
        scanf("%d%d%d", &a[i], &b[i], &c[i]);
    }
    for(int j = 1; j <= t; j++)
    {
        if(b[j] + c[j] >= a[j])
        {
            printf("Case #%d: yes\n", j);
        }
        else
        {
            printf("Case #%d: no\n", j);
        }
    }
    return 0;
}