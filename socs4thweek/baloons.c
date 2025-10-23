#include <stdio.h>

int main() {
   
    int n;
    long int p;
    int a;
    int count = 0;
    scanf("%d %ld", &n, &p);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a); getchar();
        if(p > a)
        {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
