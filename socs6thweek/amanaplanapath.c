#include <stdio.h>
#include <string.h>
void palindrome(char s[1001])
{
    int count = 0;
    for(int j = 0; j < strlen(s); j++)
    {
       if(s[j]==s[strlen(s)-1-j])
       {
        count++;
       }
    }
    if(count == strlen(s))
    {
        printf("yes\n");
    }
    else{
        printf("no\n");
    }
}
int main()
{
    int t;
    char s[1001];
    scanf("%d", &t); getchar();
    for(int i = 0; i < t; i++)
    {
        scanf("%s", &s); getchar();
        printf("Case #%d: ", i+1);
        palindrome(s);
    }



}