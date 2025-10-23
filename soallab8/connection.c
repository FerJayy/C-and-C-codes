#include <stdio.h>

struct data
{   
    char code[101][1001];
    char name[101][1001];
    char gender[101][1001];
    int student[101];
    char father[101][1001];
    char mother[101][1001];
    int saudara[101];
};

int main()
{
    int n; //jumlah dosen
    struct data dosen;
    struct data siswa;
    scanf("%d", &n); getchar();
    for(int i = 0; i < n; i++)
    {
        scanf("%[^\n]", &dosen.code[i]);
        getchar();
        scanf("%[^\n]", &dosen.name[i]);
        getchar();
        scanf("%[^\n]", &dosen.gender[i]);
        getchar();
        scanf("%d", &dosen.student[i]);
        getchar();
        for(int j = 0; j < dosen.student[i]; j++)
        {
            scanf("%[^\n]", &siswa.code[j]);
            getchar();
            scanf("%[^\n]", &siswa.name[j]);
            getchar();
            scanf("%[^\n]", &siswa.gender[j]);
            getchar();
            scanf("%[^\n]", &siswa.father[j]);
            getchar();
            scanf("%[^\n]", &siswa.mother[j]);
            getchar();
            scanf("%d", &siswa.saudara[j]);
            getchar();
        }
    }
    int selection;
    scanf("%d", &selection); getchar();
    printf("Kode Dosen: %s\n", dosen.code[selection-1]);
    printf("Nama Dosen: %s\n", dosen.name[selection-1]);
    printf("Gender Dosen: %s\n", dosen.gender[selection-1]);
    printf("Jumlah Mahasiswa: %d\n", dosen.student[selection-1]);
    for(int i = 0; i < dosen.student[selection-1]; i++)
    {
        printf("Kode Mahasiswa: %s\n", siswa.code[i]);
        printf("Nama Mahasiswa: %s\n", siswa.name[i]);
        printf("Gender Mahasiswa: %s\n", siswa.gender[i]);
        printf("Nama Ayah: %s\n", siswa.father[i]);
        printf("Nama Ibu: %s\n", siswa.mother[i]);
        printf("Jumlah Saudara Kandung: %d\n", siswa.saudara[i]);
    }
    return 0;
}