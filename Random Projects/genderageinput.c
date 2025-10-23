#include <stdio.h>

int main()
{
    int umur;
    char gender;
    do
    {
    printf("Masukkan umur(>0) = ");
    scanf("%d", &umur);
    getchar();
    }  while (umur<1);
    do
    {
    printf("Masukkan gender(L atau P) =");
    scanf("%c", &gender);
    getchar();
    
    } while (gender != 'L' && gender != 'P');

    if(gender == 'L' )
    {
        printf("Saya seorang laki-laki berumur %d", umur);
    }

    else if(gender == 'P' )
    {
        printf("Saya seorang perempuan berumur %d", umur);
    }
    
    return 0;
}