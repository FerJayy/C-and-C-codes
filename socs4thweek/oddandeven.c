#include <stdio.h>

int main() {
    int t;
    int n;
    int a;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        scanf("%d", &n); getchar();
        int counteven = 0;
        int countodd = 0;
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a); getchar();
            if(a % 2 == 0)
            {
                counteven++;
            }
            else
            {
                countodd++;
            }
        }
        printf("Odd group : %d integer(s).\n", countodd);
        printf("Even group : %d integer(s).\n", counteven);
        printf("\n");
    }
    
    return 0;
}

