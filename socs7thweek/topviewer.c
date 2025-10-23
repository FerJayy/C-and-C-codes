#include <stdio.h>
#include <string.h>

typedef struct{
    char title[1001];
    char name[1001];
    char num[100001];
}data;

void swap(data *x, data *y)
{
    data temp = *x;
    *x = *y;
    *y = temp;
}
int partition(data test[], int low, int high)
{
    char pivot[101];
    strcpy(pivot, test[high].num);
    int i = low;
    for(int j = low; j < high; j++)
    {
        if(strcmp(test[j].num, pivot) <=0)
        {
            swap(&test[i], &test[j]);
            i++;
        }
    }
    swap(&test[i], &test[high]);
    return i;
}
void quicksort_recursion(data test[], int low, int high)
{
    if(low < high)
    {
        int pivot_index = partition(test, low, high);
        quicksort_recursion(test, low, pivot_index - 1);
        quicksort_recursion(test, pivot_index + 1, high);
    }
}
void quicksort(data test[], int total)
{
    quicksort_recursion(test, 0, total - 1);
}
int main()
{
    FILE *f;
    f = fopen("testdata.in", "r");
    int i = 0;
    data test[101];
    while(!feof(f))
    {
        fscanf(f, "%[^#]#%[^#]#%lld\n", test[i].title, test[i].name, test[i].num);
        i++;
    }
    int total = i + 1;
    quicksort(test, total);
    for(int j = 0 ; j < total; j++)
    {
        printf("%s by %s - %s\n", test[j].title, test[j].name, test[j].num);
    }
    fclose(f);
    return 0;
}