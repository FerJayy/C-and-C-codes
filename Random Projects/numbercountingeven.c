#include <stdio.h>

int main()
{
    int i;
    printf("The first 100 even numbers\n");
    for(i = 0; i<=100; i++)
    {
        if(i % 2 == 0)
        {
            printf("%d\n", i);
        }
    }
    return 0;
}