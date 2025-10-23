#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int num;
    int mod[1100]={};
    int pMod=0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&num);
        mod[num]++;
        if (pMod<mod[num])
        {
            pMod=mod[num];
        }

    }
    printf("%d\n",pMod);

}