#include <stdio.h>
#include <string.h>
void reverse(int t, char s[1001])
{
    for(int j = strlen(s)-1; j >= 0; j--)
    {
        printf("%c", s[j]);
    }

}
int main()
{
    int t;
    char s[1001];
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%[^\n]", &s); getchar();
        printf("Case #%d: ", i+1);
        reverse(t, s);
        printf("\n");
    }
}