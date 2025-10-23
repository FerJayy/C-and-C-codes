#include <stdio.h>
#include <string.h>
void sortStrings(char string[][1001], int n, int *count)
{
    char temp[1001];
    (*count) = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(string[j], string[j + 1]) > 0) {
                strcpy(temp, string[j]);
                strcpy(string[j], string[j + 1]);
                strcpy(string[j + 1], temp);
                (*count)++;
            }
        }
    }
}

int main()
{
    int n;
    char string[501][1001];
    int count;
    scanf("%d", &n); getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%s", &string[i]);
        getchar();
    }
    sortStrings(string, n, &count);
    printf("The ordered strings: \n");
    for(int j = 0 ; j < n; j++)
    {
        printf("%s\n", string[j]);
    }
    if(count == 0)
    {
        printf("SORTED\n");
    }
    else if(count > 0 && count <=1)
    {
        printf("ALMOST SORTED\n");
    }
    else if(count > 1)
    {
        printf("STILL MESSY\n");
    }

}