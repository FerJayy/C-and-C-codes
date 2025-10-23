#include <stdio.h>

int main()
{
    int a, b;
    FILE *test;
    test = fopen("testdata.in", "r");
    fscanf(test, "%d %d\n", &a, &b);
    int result = a + b;
    printf("%d\n", result);
    fclose(test);
    return 0;
}