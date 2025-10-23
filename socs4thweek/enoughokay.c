#include <stdio.h>

int main()
{
    int q;
    int p;
    int n = 1;
    scanf("%d", &q);
    getchar();
    for(int i=0; i<q; i++)
    {
        n = n * 2 + 1;
        
    }
    printf("%d\n", n);
}