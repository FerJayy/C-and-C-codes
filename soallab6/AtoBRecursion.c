#include <stdio.h>

int AtoB(long long int A, long long int B)
{
    while (A!=B)
    {
        if(A%2==0)
        {
            A /= 2;
        }
        else
        {
            if(A == 1)
            {
                return 1;
            }
            A = (A*3)+1;
        }
    }
    return 0;
}
int main()
{
    int t;
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        long long int A, B;
        scanf("%lld%lld", &A, &B);
        int result = AtoB(A, B);
        if(result == 1)
        {
            printf("Case #%d: NO\n", i+1);
        }
        else
        {
            printf("Case #%d: YES\n", i+1);
        }
    }

}