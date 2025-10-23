#include <stdio.h>

int main()
{
    int a, b;
    int c;
    int t;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
    scanf("%d%d", &a, &b);
    printf("Case #%d with the numbers %d and %d the GCD is : ", i, a, b);
    if(a%b==0)
    {
        printf("%d\n", b);
    }
    else if(b%a==0)
    {
        printf("%d\n", a);
    }
    else
    {
        if(a > b)
        {
            c = 1;
            while(a%(b-c)!=0 || b%(b-c)!=0)
            {
                c++;
            }
            printf("%d\n", b - c);
        }
        if(b > a)
        {
            c = 1;
            while(b%(a-c)!=0 || a%(a-c)!=0)
            {
                c++;
            }
            printf("%d\n", a-c);
        }
    }
    }
    
    return 0;

}