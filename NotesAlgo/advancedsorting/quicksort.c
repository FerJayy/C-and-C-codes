#include <stdio.h>
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int left, int right)
{
    int pivot = arr[right];
    int i = left - 1;

    for(int j = left; j <= right; j++)//iterate semua angka di arraynya
    {
        if(arr[j] < pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    i++;
    swap(&arr[i], &arr[right]);
    return i; //return index pivot yang udah bener
}
void quickSort(int arr[], int left, int right)
{
    if(left<right)
    {
        int indexPivot = partition(arr, left, right);

        quickSort(arr, left, indexPivot - 1);
        quickSort(arr, indexPivot + 1, right);
    }
}

void printArray(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
        if(i < n-1)
        {
            printf(" ");
        }
    }
    
}
int main()
{
    int arr[] = {9, 11, 0, 6, 2};
    int n = sizeof(arr)/sizeof(arr[0]);//simpan size array

    printf("Before: \n");
    printArray(arr, n);
    puts("");
    quickSort(arr, 0, n-1);
    puts("After: ");
    printArray(arr, n);

    return 0;
}