#include <stdio.h>

int main()
{
    int num;

    printf("Print the first 100 prime numbers!\n");

    for(int i = 2; i < 100; i++)
    {
        num ++ ;
        if(num / i == 1 && num % 1 == 0 && num % i == 0)
        {
            printf("%d\n", num);
        }
        
    }

    return 0;
}