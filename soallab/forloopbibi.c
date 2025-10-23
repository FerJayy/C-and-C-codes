#include <stdio.h>

int main()
{
    int a, b, c, d;
    char str[1000];
    int loop;
    scanf("%d", &loop);
    getchar();
    for(int i = 1; i<=loop; i++)
    {
        scanf("%s %d:%d-%d:%d", &str, &a, &b, &c, &d);
        getchar();
        printf("%s %02d:%02d-%02d:%02d\n", str, a - 1, b, c - 1, d);
    }

    return 0;
}