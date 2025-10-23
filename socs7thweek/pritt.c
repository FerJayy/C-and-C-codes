#include <stdio.h>

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int partition(int array[], int low, int high)
{
    int pivot = array[high];
    int i = low;
    for(int j = low; j < high; j++)
    {
        if(array[j] <= pivot)
        {
            swap(&array[i], &array[j]);
            i++;
        }
    }
    swap(&array[i], &array[high]);
    return i;
}
void quick_recursion(int array[], int low, int high)
{
    if(low < high)
    {
        int pivot_index = partition(array, low, high);
        quick_recursion(array, low, pivot_index - 1);
        quick_recursion(array, pivot_index + 1, high);
    }
}
void quicksort(int array[], int n)
{
    quick_recursion(array, 0, n - 1);
}
int main()
{
    int n;
    scanf("%d", &n); getchar();
    int x[100001];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &x[i]); getchar();
    }
    quicksort(x, n);
    int t;
    int a;
    scanf("%d", &t);
    for(int j = 0; j<t; j++)
    {
        scanf("%d", &a);
        int found = 0;
        for(int k = 0; k < n; k++)
        {
            if(a == x[k])
            {
               printf("%d\n", k+1);
               found = 1;
               break;
            }
        }
        if(!found)
        {
            printf("-1\n");
        }
    }
    return 0;
}