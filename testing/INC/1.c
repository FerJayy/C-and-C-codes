#include <stdio.h>

int main(){
    int n;
    int m;
    int k;
    char str[100];
    scanf("%d %d %d", &n, &m, &k); getchar();

    for(int i = 0; i < n; i++)
    {
        scanf("%[^\n]", str); getchar();
    }

    return 0;
}