#include <stdio.h>

/*
modes :
"r" = open file untuk di read(baca)
"w" = membuat file untuk di write(hasil output)
"a" = open file untuk data append
"r+" = open file untuk read and write
"w+" = membuat file untuk di reead and write
"a+" = open fie untuk read/append
"rb" = open file (binary) untuk di read(baca)
"wb" = membuat file (binary) untuk write

syntax :
fscanf
fprintf
*/

int main()
{
    int angka;
    FILE *p = fopen("test.in","r");
    FILE *q = fopen("output.out", "w");
        fscanf(p, "%d\n", &angka);
        fprintf(q, "%d", angka+50);
        fclose(p);
        fclose(q);
    return 0;
}