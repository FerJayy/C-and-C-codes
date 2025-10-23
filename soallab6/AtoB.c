#include <stdio.h>

int main()
{
    int A, B;
    int t; 
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        scanf("%d%d", &A, &B); getchar();
        while(A!=B)
        {
            int tempA;
            if(A%2==0)
            {
               A = A/2;
            }
            else
            {
                A = (A*3) + 1;
            }
        }
        printf("%d", A);
    }

}