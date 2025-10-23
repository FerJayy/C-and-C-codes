#include <stdio.h>

int main()
{
    char str[1000];

    scanf("%[^\n]", &str);
    getchar();
    printf("Happy Birthday to %s.\n", str);
}