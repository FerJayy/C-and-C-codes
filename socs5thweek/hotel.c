#include <stdio.h>

int main()
{
    int t;
    int a[10000];
    int count = 0;
    scanf("%d", &t);
    int i, j;

    for(int i = 0; i < t; i++){
        scanf("%d", &a[i]); getchar();
    }


    for(i = 1; i <= t; i++)
    {
        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j]){
                break;
            }
        }
        if(i == j){
            count++;
        }
    }
    printf("%d\n", count);
}