#include <stdio.h>

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}   

int partition(int array[], int low, int high)
{
    int pivot_value = array[high];
    int i = low;
    for(int j = low; j < high; j++)
    {
        if (array[j] <= pivot_value)
        {
            swap(&array[i], &array[j]);
            i++;
        }
    }
    swap(&array[i], &array[high]);
    return i;
}

void quicksort_recursion(int array[], int low, int high)
{
    if(low < high)
    {
        int pivot_index = partition(array, low, high);
        quicksort_recursion(array, low, pivot_index - 1); // left
        quicksort_recursion(array, pivot_index + 1, high); // right
    }
}

void quicksort(int array[], int length)
{
    quicksort_recursion(array, 0, length - 1);
}

int main()
{
    int a[] = {10, 28, 77, 45, 36, 28, 32, 90, 2, 8, 8, 12, 13};
    int length = sizeof(a) / sizeof(a[0]);

    quicksort(a, length);

    for(int i = 0; i < length; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
