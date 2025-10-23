#include <stdio.h>

int main()
{
    int n;
    int totala = 0;
    int totalk = 0;
    int a[500], k[500];
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        if(n % 2 == 0)
        {
            if(i % 2 != 0)
            {
            a[i] += 2000;
            }
        }
        else
        {
            if(i % 2 == 0)
            {
            a[i] += 2500;
            }
        }
        totala += a[i];
    }
    printf("total aan : %d\n", totala);
    for(int j = 0; j < n; j++)
    {
        scanf("%d", &k[j]);
        totalk += k[j];
    }
    printf("total kenken : %d\n", totalk);
    if(totalk > totala)
    {
        printf("kenken\n");
    }
    else{
        printf("aan\n");
    }

    return 0;
    
}
