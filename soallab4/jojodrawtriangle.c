#include <stdio.h>

int main()
{
    int t;
    int a, b, c;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        scanf("%d%d%d", &a, &b, &c); getchar();
        if(a + b > c && a + c > b && b + c > a)
        {
            printf("BISA\n");
        }
        else{
            printf("TIDAK BISA\n");
        }
    }
    return 0;
}