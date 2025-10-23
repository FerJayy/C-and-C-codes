#include <stdio.h>

int main()
{
    int n; 
    int x;
    int total = 0;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        int a;
        int b;
        scanf("%d", &x); getchar();
        total += x;
        if(total < 10)
        {
            total = total;
        }
        else if(total > 9)
        {
            while(total >= 10)
            {
                a = total % 10;
                b = total / 10;
                total = a + b;
            }
        }
    }printf("%d", total);
    
}