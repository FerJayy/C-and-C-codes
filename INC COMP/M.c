#include <stdio.h>


void bubbleSort(int power[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {       
            if (power[j] > power[j + 1])
            {
                int temp = power[j];
                power[j] = power[j+1];
                power[j+1] = temp;
            }
        }
    }
}


int main()
{
    int n;
    int power[150];
    int middle;
    scanf("%d", &n); getchar();
    for(int i = 0 ; i <  3 * n; i++)
    {
        scanf("%d", &power[i]); 
    }
    bubbleSort(power, 3*n);

    for(int j = 0; j < 3*n; j++)
    {
        if(n < 2)
        {
            middle = 2;
        }
        else
        {
            middle = 3*n / 2;
        }
    }
    printf("%d", middle-1);
    
}