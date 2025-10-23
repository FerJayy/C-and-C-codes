#include <stdio.h>

int main()
{
    FILE *data;
    data = fopen("testdata.in", "r");
    int n;
    int a;
    fscanf(data,"%d\n",&n);
    int total = 0;
    for(int i = 0; i < n; i++)
    {
        fscanf(data,"%d", &a);
        total += a;
    }
    printf("%d\n", total);
    fclose(data);
}