#include <stdio.h>

int main()
{
    char a[200];
    char b[200];
    char c[200];

    scanf("%s %s %s", &a, &b, &c);
    getchar();
    printf("%s %s %s\n", c, b, a);
}