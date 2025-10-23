#include <stdio.h>
#include <string.h>

int main()
{
    FILE *test;
    test = fopen("testdata.in", "r");
    int t;
    int n;
    char string[1001];
    fscanf(test, "%d\n", &t);
    for(int i = 0 ; i < t; i++)
    {
        fscanf(test,"%d\n", &n);
        fscanf(test, "%[^\n]", &string);
        printf("Case #%d: ", i+1);
        for(int j = 0; j < strlen(string); j++)
        {
            if(string[j] == '0')
            {
                string[j] = 'O';
            }
            else if (string[j] == '1')
            {
                string[j] = 'I';
            }
            else if (string[j] == '3')
            {
                string[j] = 'E';
            }
            else if (string[j] == '4')
            {
                string[j] = 'A';
            }
            else if (string[j] == '5')
            {
                string[j] = 'S';
            }
            else if (string[j] == '6')
            {
                string[j] = 'G';
            }
            else if (string[j] == '7')
            {
                string[j] = 'T';
            }
            else if (string[j] == '8')
            {
                string[j] = 'B';
            }
            if(string[j] == ' ')
            {
                printf("%c", string[j]);
            }
            else
            {
            int a[1001];
            a[j] = string[j] - n;
            if(a[j] < 65)
            {
                a[j] = a[j] + 26;
            }
            printf("%c", a[j]);
            }
        }
        printf("\n");
    }
}