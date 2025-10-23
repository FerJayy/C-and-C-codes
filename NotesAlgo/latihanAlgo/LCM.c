#include <stdio.h>

int main()
{
    int n;
    int a, b;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d%d", &a, &b); getchar();
        if(a % b == 0)
        {
            printf("%d\n", a);
        }
        else if( b % a == 0)
        {
            printf("%d\n", b);
        }
        else
        {
            int tempA = a;
            int tempB = b;
            while(a != b)
            {
                if(a > b)
                {
                    b += tempB;
                }
                else if(a < b)
                {
                    a += tempA;
                }
            }
        }
        printf("Case #%d the LCM is : %d\n", i+1, a);
    }
}