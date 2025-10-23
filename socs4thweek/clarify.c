#include <stdio.h>

int main()
{
    int n;
    int a, b ,c;
    scanf("%d", &n);
    int count = 0;
    
    for(int i = 0; i < n; i++)
    {
        int a = 0;
        int b = 0;
        int c = 0;

        scanf("%d%d%d", &a, &b, &c);
        getchar();
    
        if(b > c && a < b)
        {
            count++;
        }
        
    }
    printf("%d\n", count);
   return 0;
}