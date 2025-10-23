#include <stdio.h>

int main(){
    int n, t;

    scanf("%d%d", &n, &t);
    for(int i = 0; i<=t; i++)
    {
        printf("%d\n", n + i);
    }
}