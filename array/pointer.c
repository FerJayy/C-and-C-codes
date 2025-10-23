#include <stdio.h>

int main()
{
    int a = 10;
    int *p = &a;

    *p = 15;

    printf("Nilai Variabel: %d\n", a);
    printf("Alamat variabel a: %x\n", &a);
    printf("Akses nilai variabel a menggunakan pointer p: %d\n", *p);
    printf("Akses nilai alamat a menggunakan pointer p: %x\n", p);
    printf("Alamat pointer p: %d\n", &p);

    return 0;
}