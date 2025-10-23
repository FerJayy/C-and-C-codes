#include <stdio.h>

int main()
{
    int a[3][3];
    int b[4][4];
    int choice;

    do
    {
    printf("Pilih ukuran matriks:\n1. 3x3\n2. 4x4\n");
    printf("Pilih: ");
    scanf("%d", &choice);
    getchar();
    }
    while(choice>2);
    {

    }
    if(choice == 1)
    {
        printf("Masukkan matriks baris ke-1 kolom ke-1: ");
        scanf("%d", &a[0][0]);
        getchar();
        printf("Masukkan matriks baris ke-1 kolom ke-2: ");
        scanf("%d", &a[0][1]);
        getchar();
        printf("Masukkan matriks baris ke-1 kolom ke-3: ");
        scanf("%d", &a[0][2]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-1: ");
        scanf("%d", &a[1][0]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-2: ");
        scanf("%d", &a[1][1]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-3: ");
        scanf("%d", &a[1][2]);
        getchar();
        printf("Masukkan matriks baris ke-3 kolom ke-1: ");
        scanf("%d", &a[2][0]);
        getchar();
        printf("Masukkan matriks baris ke-3 kolom ke-2: ");
        scanf("%d", &a[2][1]);
        getchar();
        printf("Masukkan matriks baris ke-3 kolom ke-3: ");
        scanf("%d", &a[2][2]);
        getchar();

        printf("\nHasil Matriks :\n");
        printf("| %d %d %d |\n", a[0][0], a[0][1], a[0][2]);
        printf("| %d %d %d |\n", a[1][0], a[1][1], a[1][2]);
        printf("| %d %d %d |\n", a[2][0], a[2][1], a[2][2]);
        printf("Sum matriks: %d\n", a[0][0] + a[0][1] + a[0][2] + a[1][0] + a[1][1] + a[1][2] +  a[2][0] + a[2][1] + a[2][2]);
    }
    else if(choice == 2)
    {
        printf("Masukkan matriks baris ke-1 kolom ke-1: ");
        scanf("%d", &b[0][0]);
        getchar();
        printf("Masukkan matriks baris ke-1 kolom ke-2: ");
        scanf("%d", &b[0][1]);
        getchar();
        printf("Masukkan matriks baris ke-1 kolom ke-3: ");
        scanf("%d", &b[0][2]);
        getchar();
        printf("Masukkan matriks baris ke-1 kolom ke-4: ");
        scanf("%d", &b[0][3]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-1: ");
        scanf("%d", &b[1][0]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-2: ");
        scanf("%d", &b[1][1]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-3: ");
        scanf("%d", &b[1][2]);
        getchar();
        printf("Masukkan matriks baris ke-2 kolom ke-4: ");
        scanf("%d", &b[1][3]);
        getchar();
        printf("Masukkan matriks baris ke-3 kolom ke-1: ");
        scanf("%d", &b[2][0]);
        getchar();
        printf("Masukkan matriks baris ke-3 kolom ke-2: ");
        scanf("%d", &b[2][1]);
        getchar();
        printf("Masukkan matriks baris ke-3 kolom ke-3: ");
        scanf("%d", &b[2][2]);
        printf("Masukkan matriks baris ke-3 kolom ke-4: ");
        scanf("%d", &b[2][3]);
        getchar();
        printf("Masukkan matriks baris ke-4 kolom ke-1: ");
        scanf("%d", &b[3][0]);
        getchar();
        printf("Masukkan matriks baris ke-4 kolom ke-2: ");
        scanf("%d", &b[3][1]);
        getchar();
        printf("Masukkan matriks baris ke-4 kolom ke-3: ");
        scanf("%d", &b[3][2]);
        getchar();
        printf("Masukkan matriks baris ke-4 kolom ke-4: ");
        scanf("%d", &b[3][3]);
        getchar();

        printf("\nHasil Matriks :\n");
        printf("| %d %d %d %d |\n", b[0][0], b[0][1], b[0][2], b[0][3]);
        printf("| %d %d %d %d |\n", b[1][0], b[1][1], b[1][2], b[1][3]);
        printf("| %d %d %d %d |\n", b[2][0], b[2][1], b[2][2], b[2][3]);
        printf("| %d %d %d %d |\n", b[3][0], b[3][1], b[3][2], b[3][3]);
        printf("Sum matriks: %d\n", b[0][0] + b[0][1] + b[0][2] + b[0][3] + b[1][0] + b[1][1] + b[1][2]+ b[1][3] + b[2][0] + b[2][1] + b[2][2] + b[2][3] + b[3][0]
        + b[3][1] + b[3][2] + b[3][3]);
    }
    
    
    return 0;
}   