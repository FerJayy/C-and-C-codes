#include <stdio.h>

int main()
{
    int m[4][3]=
    {
        {11, 12, 13},
        {21, 22, 23},
        {31, 0, 33},
        {41, 42, 43}

    };
    m[3][2] = 32;
    printf("Nilai array 2D baris ke-3, kolom ke-2: %d\n", m[3][2]);

    return 0;
}