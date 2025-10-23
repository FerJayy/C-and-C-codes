#include <stdio.h>

int area(int total, int n)
{
    return total * 4;
}
int main()
{
    FILE *ice;
    ice = fopen("testdata.in", "r");
    int t;
    fscanf(ice,"%d\n",&t);
    for(int i = 0; i < t; i++)
    {
        int n;
        int x;
        fscanf(ice, "%d\n", &n);
        int total = 0;
        for(int j = 0; j < n; j++)
        {
            fscanf(ice, "%d ", &x);
            total += x;
        }
        int result = area(total, n);
        printf("%d\n", result);
    }

}