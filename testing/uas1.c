#include <stdio.h>
#include <string.h>
#include <stdlib.H>
int main() {
    FILE *f;
    f = fopen("testdata.in", "r");
    int x[101];
    int i = 0;
    while(!feof(f))
    {

        fscanf(f, "%d", &x[i]);
        i++;
    }
    for(int j = 0 ; j < i; j++)
    {
        printf("%d ", x[j]);
    }

    return 0;
}
