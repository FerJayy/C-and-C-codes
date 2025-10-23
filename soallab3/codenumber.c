#include <stdio.h>
#include <string.h>
int main() {

    int t;
    scanf("%d", &t);
    getchar();
    for(int i = 1; i <= t; i++)
    {
        char str[1001];
        scanf("%[^\n]", &str);
        getchar();
        printf("Case #%d: ", i);
        for(int j = 0 ; j < strlen(str); j++)
        {
            if(str[j] == '0')
            {
                str[j] = 'O';
            }
            else if(str[j] == '1')
            {
                str[j] = 'I';
            }
            else if(str[j] == '2')
            {
                str[j] = 'Z';
            }
            else if(str[j] == '3')
            {
                str[j] = 'E';
            }
            else if(str[j] == '4')
            {
                str[j] = 'A';
            }
            else if(str[j] == '5')
            {
                str[j] = 'S';
            }
            else if(str[j] == '6')
            {
                str[j] = 'G';
            }
            else if(str[j] == '7')
            {
                str[j] = 'T';
            }
            else if(str[j] == '8')
            {
                str[j] = 'B';
            }
            else if(str[j] == '9')
            {
                str[j] = 'P';
            }
            printf("%c", str[j]);
        }
        printf("\n");
    }
}
