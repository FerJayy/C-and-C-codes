#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    char x[1000];
    char y[1000];
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        scanf("%s", &x); getchar();
        int a = strlen(x);
        printf("Case #%d : ", i);
        for(int j = strlen(x) - 1; j >= 0; j--)
        {
            printf("%c", x[j]);
        }
        printf("\n");

    }
}