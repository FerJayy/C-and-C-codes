#include <stdio.h>

int main()
{
    int n;
    int a, b;

    scanf("%d", &n);
    for(int i = 1; i <=n; i++)
    {
        scanf("%d %d", &a, &b); getchar();
        int bit = (a >> b) & 1;
        printf("%d\n", bit);
    }
    return 0;
}