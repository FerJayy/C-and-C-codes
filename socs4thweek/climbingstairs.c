#include <stdio.h>

int main()
{
    int n,num,set=0;
    scanf("%d",&n);
    int steps[1001];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&num);
        if (num!=1)
        {
            steps[set]=num;
        }else {
            set++;
            steps[set]=1;
        }
        
    }
    
    for (int i = 1; i <= set; i++)
    {
        printf("%d",steps[i]);
        if (i!=set)
        {
            printf(" ");
        }
        
    }
    printf("\n");
    
}