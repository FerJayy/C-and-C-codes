#include <stdio.h>

int main()
{
    char N[1000000];
    char A[1000];
    int U;
    scanf("%[^\n]", &N);
    scanf("%s %d", &A, &U);
    getchar();
    printf("Name: %s\n", N);  
    printf("NIS: %s\n", A);
    printf("Age: %d\n", U);

    return 0;

}   