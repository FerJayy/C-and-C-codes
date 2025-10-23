#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);
    getchar();

    if(n & 1)
    {
        printf("ODD");
    }
    else{
        printf("EVEN");
    }
    return 0;

}