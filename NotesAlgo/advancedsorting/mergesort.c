#include <stdio.h>


/*Merge Sort*/
//left mid right
// 0 1 2 3 4 (array) left = variable untuk menyimpan index paling kiri
// 9 11 0 6 2        right = variable untuk meyimpan index paling knaan
//                   mid = (right + left)/2

//left < right 



/*Quick Sort*/
void merge(int arr[], int left, int mid, int right)
{
    //1. Size dari leftArray dan rightArray
    int nleftArray = mid - left + 1;
    int nrightArray = right - mid;
    //2. Declare leftArray and righArray
    int leftArray[nleftArray], rightArray[nrightArray];

    //3. Copy angka-angka dari array awal ke leftArray dan rightArray
    for(int i = 0; i < nleftArray; i++)
    {
        leftArray[i]=arr[left+i];
    }
    for(int i = 0; i < nrightArray; i++)
    {
        rightArray[i]=arr[mid+1+i];
    }
    //4. Sort
    int i = 0; // index for leftArray
    int j = 0; //index for rightArray
    int k = left; //index untuk array yang mau disort
    while(i < nleftArray && j < nrightArray)
    {
        if(leftArray[i] < rightArray[j])
        {
            arr[k] = leftArray[i];
            // arr[k++] = leftArray[i];
            i++;
        }
        else
        {
            arr[k] = rightArray[j];
            // arr[k++] = rightArray[j];
            j++;
        }
        k++;
    }
    //masukin sisa angka dari leftArray ke array awal
    while(i < nleftArray)
    {
        arr[k]=leftArray[i];
        i++;
        k++;
    }
    //masukin sisa angka dari rightArray ke array awal
    while (i < nrightArray)
    {
        arr[k] = rightArray[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int left, int right)
{
    if(left < right){ //cek arraynya lebih dari 1 angka atau ngga
        int mid = (right + left)/2;
        
        mergeSort(arr, left, mid);// ini buat left array
        mergeSort(arr, mid + 1, right); //inibuat right array
        merge(arr, left, mid, right);

    }
}

//functiton untuk bantu print array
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
    mergeSort(arr, 0, n-1);
    puts("After: ");
    printArray(arr, n);
    return 0;
}