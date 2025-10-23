#include <stdio.h>

int sum(int a, int b)
{
    int total;
    total = a + b;
    return total;
}
int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d\n", sum(a, b));
}
