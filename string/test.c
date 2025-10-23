#include <stdio.h>
#include <string.h>

int main()
{
    char str[1000];
    int a[1000];
    int n;
    int prime = 0;
    scanf("%[^\n]", str); getchar();
    scanf("%d", &n); getchar();
    for(int i = 0; i < strlen(str); i++)
    {

        a[i] = (int)str[i];
        a[i] = a[i] + n;
        if(a[i] > 122)
        {
            a[i] = a[i] - 26;
        }
        printf("%c", a[i]);
    }
    return 0;
}
    
