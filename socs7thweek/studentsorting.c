#include <stdio.h>
#include <string.h>

typedef struct {
    char num[1001];
    char name[1001];
} data;

void swap(data *a, data *b) {
    data temp = *a;
    *a = *b;
    *b = temp;
}

int partition(data test[], int low, int high) {
    char pivot_value[101];
    strcpy(pivot_value, test[high].num);
    int i = low;
    for (int j = low; j < high; j++) {
        if(strcmp(test[j].num, pivot_value) <= 0) {
            swap(&test[i], &test[j]);
            i++;
        }
    }
    swap(&test[i], &test[high]);
    return i;
}

void quicksort_recursion(data test[], int low, int high) {
    if (low < high) {
        int pivot_index = partition(test, low, high);
        quicksort_recursion(test, low, pivot_index - 1);
        quicksort_recursion(test, pivot_index + 1, high);
    }
}

void quicksort(data test[], int t) {
    quicksort_recursion(test, 0, t - 1);
}

int main() {
    FILE *f;
    f = fopen("testdata.in", "r");
    int t;
    data test[1001];
    fscanf(f, "%d\n", &t);
    for (int i = 0; i < t; i++) {
        fscanf(f, "%[^ ] %[^\n]\n", &test[i].num, test[i].name);
    }
    fclose(f);

    quicksort(test, t);

    for (int j = 0; j < t; j++) {
        printf("%s %s\n", test[j].num, test[j].name);
    }

    return 0;
}
