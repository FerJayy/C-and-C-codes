#include <stdio.h>

struct Family
{
    char father[31];
    char mother[31];
    int siblings;
};

struct Student
{
    char code[31];
    char name[31];
    char gender[15];
    struct Family family;
};

struct Lecturer
{
    char code[31];
    char name[31];
    char gender[15];
    int numStudents;
    struct Student students[101];
};

int main()
{
    int N, K;
    scanf("%d", &N);

    struct Lecturer lecturers[101];

    // Input data for each lecturer
    for (int i = 0; i < N; i++)
    {
        scanf("%s", lecturers[i].code);
        scanf("%s", lecturers[i].name);
        scanf("%s", lecturers[i].gender);
        scanf("%d", &lecturers[i].numStudents);

        // Input data for each student under the current lecturer
        for (int j = 0; j < lecturers[i].numStudents; j++)
        {
            scanf("%s", lecturers[i].students[j].code);
            scanf("%s", lecturers[i].students[j].name);
            scanf("%s", lecturers[i].students[j].gender);
            scanf("%s", lecturers[i].students[j].family.father);
            scanf("%s", lecturers[i].students[j].family.mother);
            scanf("%d", &lecturers[i].students[j].family.siblings);
        }
    }

    scanf("%d", &K);

    // Output data for the K-th lecturer
    printf("Kode Dosen: %s\n", lecturers[K - 1].code);
    printf("Nama Dosen: %s\n", lecturers[K - 1].name);
    printf("Gender Dosen: %s\n", lecturers[K - 1].gender);
    printf("Jumlah Mahasiswa: %d\n", lecturers[K - 1].numStudents);

    // Output data for each student under the K-th lecturer
    for (int i = 0; i < lecturers[K - 1].numStudents; i++)
    {
        printf("Kode Mahasiswa: %s\n", lecturers[K - 1].students[i].code);
        printf("Nama Mahasiswa: %s\n", lecturers[K - 1].students[i].name);
        printf("Gender Mahasiswa: %s\n", lecturers[K - 1].students[i].gender);
        printf("Nama Ayah: %s\n", lecturers[K - 1].students[i].family.father);
        printf("Nama Ibu: %s\n", lecturers[K - 1].students[i].family.mother);
        printf("Jumlah Saudara Kandung: %d\n", lecturers[K - 1].students[i].family.siblings);
    }

    return 0;
}
