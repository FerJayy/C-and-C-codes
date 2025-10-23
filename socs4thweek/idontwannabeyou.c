#include <stdio.h>
#include <string.h>
int main() {

    int t;
    int n;
    scanf("%d", &t);
    getchar();
    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n);
        getchar();
        char str[1001];
        scanf("%[^\n]", &str);
        getchar();
        printf("Case #%d: ", i);
        for(int j = 0 ; j < n; j++)
        {
            if(str[j] >= 97 && str[j] <= 122)
            {
                printf("%c", str[j]);
            }
        }
        printf("\n");
    }
}
