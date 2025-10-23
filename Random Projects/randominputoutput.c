#include <stdio.h>

int main()
{
    char nama[10000];
    float harga;
    int barang;

    printf("========================\n");
    printf("||Simulasi Jual Barang||\n");
    printf("========================\n");
    do
    {
        printf("Masukkan nama barang [>= 1 kata]: ");
        scanf("%[^\n]", &nama);
        getchar();
    }
    while(nama < 0);
    do
    {
        printf("Masukkan harga barang: ");
        scanf("%f", &harga);
        getchar();
    }
    while(harga < 0);
    do
    {
        printf("Masukkan jumlah barang: ");
        scanf("%d", &barang);
        getchar();
    } while (barang < 0);
    
    printf("\nJadi barang yang terjual adalah %d %s dan mendapatkan keuntungan %.0f\n", barang, nama, barang * harga);
    printf("Tekan enter untuk mengakhiri...");

    return 0;
}